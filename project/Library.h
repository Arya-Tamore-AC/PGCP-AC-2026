#ifndef LIBRARY_H
#define LIBRARY_H

#include "Book.h"
#include "Member.h"
#include "Container.h"
#include "Transaction.h"
#include "Exceptions.h"

#include <vector>
#include <map>
#include <fstream>

using namespace std;

namespace LibrarySystem
{

class Library
{
private:

    Container<Book> books;
    Container<Member> members;

    vector<Transaction> transactions;

    map<int, int> issuedBooks;

public:

    void addBook(const Book& book);
    void removeBook(int bookId);
    Book* searchBook(int bookId);

    void displayAllBooks() const;


    void registerMember(const Member& member);
    void removeMember(int memberId);
    Member* searchMember(int memberId);

    void displayAllMembers() const;


    void issueBook(int bookId,
                   int memberId,
                   const string& issueDate,
                   const string& dueDate);

    void returnBook(int bookId,
                    int memberId,
                    const string& returnDate,
                    int daysOverdue);


    void viewOverdueBooks() const;


    void saveData() const;
    void loadData();


    void polymorphismTest() const;
};

}

#endif