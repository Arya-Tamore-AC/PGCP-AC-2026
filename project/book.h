#ifndef BOOK_H
#define BOOK_H

#include <iostream>
#include <string>

using namespace std;

namespace LibrarySystem
{

enum class BookStatus
{
    AVAILABLE,
    ISSUED
};

enum class BookGenre
{
    FICTION,
    NON_FICTION,
    SCIENCE,
    HISTORY,
    TECHNOLOGY
};

class Book
{
private:
    int bookId;
    string title;
    string author;
    string isbn;
    BookStatus status;
    BookGenre genre;
    int quantity;
    int availableCopies;

public:

    Book();

    Book(int id,
         const string& title,
         const string& author,
         const string& isbn,
         BookStatus status,
         BookGenre genre,
         int quantity,
         int availableCopies);

    void display() const;

    int getBookId() const;
    string getTitle() const;
    string getAuthor() const;
    string getISBN() const;

    BookStatus getStatus() const;

    void setStatus(BookStatus status);

    int getQuantity() const;
    int getAvailableCopies() const;

    void setAvailableCopies(int copies);

    // Operators
    Book& operator++();       // pre-increment
    Book operator++(int);     // post-increment

    Book& operator--();       // pre-decrement
    Book operator--(int);     // post-decrement

    bool operator==(const Book& other) const;
    bool operator<(const Book& other) const;

    string operator[](int index) const;

    friend ostream& operator<<(ostream& out, const Book& book);
    friend istream& operator>>(istream& in, Book& book);
};

}

#endif