#include "Library.h"
#include "Librarian.h"

namespace LibrarySystem
{

void Library::addBook(const Book& book)
{
    books.add(book);
}


void Library::removeBook(int bookId)
{
    for (int i = 0; i < books.getSize(); i++)
    {
        if (books[i].getBookId() == bookId)
        {
            books.removeAt(i);
            return;
        }
    }

    throw BookNotFoundException(__FUNCTION__, __LINE__);
}


Book* Library::searchBook(int bookId)
{
    for (int i = 0; i < books.getSize(); i++)
    {
        if (books[i].getBookId() == bookId)
            return &books[i];
    }

    throw BookNotFoundException(__FUNCTION__, __LINE__);
}


void Library::displayAllBooks() const
{
    for (int i = 0; i < books.getSize(); i++)
    {
        books[i].display();
        cout << endl;
    }
}


void Library::registerMember(const Member& member)
{
    members.add(member);
}


void Library::removeMember(int memberId)
{
    for (int i = 0; i < members.getSize(); i++)
    {
        if (members[i].getId() == memberId)
        {
            members.removeAt(i);
            return;
        }
    }

    throw MemberNotFoundException(__FUNCTION__, __LINE__);
}


Member* Library::searchMember(int memberId)
{
    for (int i = 0; i < members.getSize(); i++)
    {
        if (members[i].getId() == memberId)
            return &members[i];
    }

    throw MemberNotFoundException(__FUNCTION__, __LINE__);
}


void Library::displayAllMembers() const
{
    for (int i = 0; i < members.getSize(); i++)
    {
        members[i].displayInfo();
        cout << endl;
    }
}


void Library::issueBook(int bookId,
                        int memberId,
                        const string& issueDate,
                        const string& dueDate)
{
    Book* book = searchBook(bookId);
    Member* member = searchMember(memberId);

    if (book->getAvailableCopies() <= 0)
    {
        throw BookNotAvailableException(
            __FUNCTION__,
            __LINE__);
    }

    if (member->getIssuedCount() >= 5)
    {
        throw MaxBooksExceededException(
            __FUNCTION__,
            __LINE__);
    }

    book->setAvailableCopies(
        book->getAvailableCopies() - 1);

    member->addBook(bookId);

    issuedBooks[bookId] = memberId;

    Transaction transaction(
        memberId,
        bookId,
        issueDate,
        dueDate);

    transactions.push_back(transaction);

    cout << "Book issued successfully." << endl;
}


void Library::returnBook(int bookId,
                         int memberId,
                         const string& returnDate,
                         int daysOverdue)
{
    Book* book = searchBook(bookId);
    Member* member = searchMember(memberId);

    if (!member->hasBook(bookId))
    {
        cout << "This member does not have this book."
             << endl;
        return;
    }

    book->setAvailableCopies(
        book->getAvailableCopies() + 1);

    member->removeBook(bookId);

    issuedBooks.erase(bookId);

    for (auto& transaction : transactions)
    {
        if (transaction.getBookId() == bookId &&
            transaction.getMemberId() == memberId)
        {
            transaction.setReturnDate(returnDate);
            transaction.calculateFine(daysOverdue);
        }
    }

    cout << "Book returned successfully." << endl;
}


void Library::viewOverdueBooks() const
{
    cout << "\n--- Overdue Transactions ---\n";

    for (const auto& transaction : transactions)
    {
        if (transaction.getFine() > 0)
        {
            transaction.display();
            cout << endl;
        }
    }
}


void Library::saveData() const
{
    ofstream bookFile(
        "data/books.txt");

    for (int i = 0; i < books.getSize(); i++)
    {
        bookFile << books[i] << endl;
    }

    bookFile.close();


    ofstream memberFile(
        "data/members.txt");

    for (int i = 0; i < members.getSize(); i++)
    {
        memberFile << members[i] << endl;
    }

    memberFile.close();


    ofstream transactionFile(
        "data/transactions.txt");

    for (const auto& transaction : transactions)
    {
        transactionFile
            << transaction.getTransactionId()
            << "|"
            << transaction.getMemberId()
            << "|"
            << transaction.getBookId()
            << "|"
            << transaction.getFine()
            << endl;
    }

    transactionFile.close();

    cout << "Data saved successfully." << endl;
}


void Library::loadData()
{
    cout << "Data loading function ready." << endl;
    cout << "You can extend parsing here according to "
            "your final file format."
         << endl;
}


void Library::polymorphismTest() const
{
    Member member(
        1,
        "Arya",
        "9999999999");

    Librarian librarian(
        2,
        "Admin",
        "8888888888",
        101,
        50000);

    Person* p1 = new Member(member);
    Person* p2 = new Librarian(librarian);

    p1->displayInfo();
    cout << endl;

    p2->displayInfo();
    cout << endl;

    delete p1;
    delete p2;
}

}