#include "Book.h"

using namespace std;

namespace LibrarySystem
{

Book::Book()
    : bookId(0),
      title(""),
      author(""),
      isbn(""),
      status(BookStatus::AVAILABLE),
      genre(BookGenre::FICTION),
      quantity(0),
      availableCopies(0)
{
}

Book::Book(int id,
           const string& title,
           const string& author,
           const string& isbn,
           BookStatus status,
           BookGenre genre,
           int quantity,
           int availableCopies)
    : bookId(id),
      title(title),
      author(author),
      isbn(isbn),
      status(status),
      genre(genre),
      quantity(quantity),
      availableCopies(availableCopies)
{
}

void Book::display() const
{
    cout << "Book ID: " << bookId << endl;
    cout << "Title: " << title << endl;
    cout << "Author: " << author << endl;
    cout << "ISBN: " << isbn << endl;

    cout << "Status: ";

    if (status == BookStatus::AVAILABLE)
        cout << "Available";
    else
        cout << "Issued";

    cout << endl;

    cout << "Quantity: " << quantity << endl;
    cout << "Available Copies: " << availableCopies << endl;
}

int Book::getBookId() const
{
    return bookId;
}

string Book::getTitle() const
{
    return title;
}

string Book::getAuthor() const
{
    return author;
}

string Book::getISBN() const
{
    return isbn;
}

BookStatus Book::getStatus() const
{
    return status;
}

void Book::setStatus(BookStatus newStatus)
{
    status = newStatus;
}

int Book::getQuantity() const
{
    return quantity;
}

int Book::getAvailableCopies() const
{
    return availableCopies;
}

void Book::setAvailableCopies(int copies)
{
    availableCopies = copies;

    if (availableCopies > 0)
        status = BookStatus::AVAILABLE;
    else
        status = BookStatus::ISSUED;
}


// Pre-increment
Book& Book::operator++()
{
    quantity++;
    availableCopies++;

    status = BookStatus::AVAILABLE;

    return *this;
}


// Post-increment
Book Book::operator++(int)
{
    Book temp = *this;

    quantity++;
    availableCopies++;

    status = BookStatus::AVAILABLE;

    return temp;
}


// Pre-decrement
Book& Book::operator--()
{
    if (availableCopies > 0)
        availableCopies--;

    if (availableCopies == 0)
        status = BookStatus::ISSUED;

    return *this;
}


// Post-decrement
Book Book::operator--(int)
{
    Book temp = *this;

    if (availableCopies > 0)
        availableCopies--;

    if (availableCopies == 0)
        status = BookStatus::ISSUED;

    return temp;
}


bool Book::operator==(const Book& other) const
{
    return bookId == other.bookId;
}


bool Book::operator<(const Book& other) const
{
    return bookId < other.bookId;
}


// [] operator
string Book::operator[](int index) const
{
    switch (index)
    {
        case 0:
            return to_string(bookId);

        case 1:
            return title;

        case 2:
            return author;

        case 3:
            return isbn;

        case 4:
            return (status == BookStatus::AVAILABLE)
                       ? "AVAILABLE"
                       : "ISSUED";

        case 5:
            return to_string(quantity);

        case 6:
            return to_string(availableCopies);

        default:
            return "Invalid index";
    }
}


ostream& operator<<(ostream& out, const Book& book)
{
    out << book.bookId << " | "
        << book.title << " | "
        << book.author << " | "
        << book.isbn << " | "
        << book.quantity << " | "
        << book.availableCopies;

    return out;
}


istream& operator>>(istream& in, Book& book)
{
    cout << "Enter Book ID: ";
    in >> book.bookId;

    in.ignore();

    cout << "Enter Title: ";
    getline(in, book.title);

    cout << "Enter Author: ";
    getline(in, book.author);

    cout << "Enter ISBN: ";
    getline(in, book.isbn);

    cout << "Enter Quantity: ";
    in >> book.quantity;

    cout << "Enter Available Copies: ";
    in >> book.availableCopies;

    int statusChoice;

    cout << "Enter Status (1 = Available, 2 = Issued): ";
    in >> statusChoice;

    if (statusChoice == 1)
        book.status = BookStatus::AVAILABLE;
    else
        book.status = BookStatus::ISSUED;

    int genreChoice;

    cout << "Enter Genre:\n";
    cout << "1. Fiction\n";
    cout << "2. Non-Fiction\n";
    cout << "3. Science\n";
    cout << "4. History\n";
    cout << "5. Technology\n";

    cin >> genreChoice;

    switch (genreChoice)
    {
        case 1:
            book.genre = BookGenre::FICTION;
            break;

        case 2:
            book.genre = BookGenre::NON_FICTION;
            break;

        case 3:
            book.genre = BookGenre::SCIENCE;
            break;

        case 4:
            book.genre = BookGenre::HISTORY;
            break;

        case 5:
            book.genre = BookGenre::TECHNOLOGY;
            break;

        default:
            book.genre = BookGenre::FICTION;
    }

    return in;
}

}