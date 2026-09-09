#ifndef EXCEPTIONS_H
#define EXCEPTIONS_H

#include <exception>
#include <string>

using namespace std;

namespace LibrarySystem
{

class LibraryException : public exception
{
protected:
    string message;

public:

    LibraryException(const string& msg,
                     const string& functionName,
                     int line)
    {
        message = msg +
                  " | Function: " +
                  functionName +
                  " | Line: " +
                  to_string(line);
    }

    const char* what() const noexcept override
    {
        return message.c_str();
    }
};


class BookNotFoundException : public LibraryException
{
public:

    BookNotFoundException(const string& functionName,
                          int line)
        : LibraryException(
              "Book not found",
              functionName,
              line)
    {
    }
};


class MemberNotFoundException : public LibraryException
{
public:

    MemberNotFoundException(const string& functionName,
                            int line)
        : LibraryException(
              "Member not found",
              functionName,
              line)
    {
    }
};


class BookNotAvailableException : public LibraryException
{
public:

    BookNotAvailableException(const string& functionName,
                              int line)
        : LibraryException(
              "Book is not available",
              functionName,
              line)
    {
    }
};


class MaxBooksExceededException : public LibraryException
{
public:

    MaxBooksExceededException(const string& functionName,
                              int line)
        : LibraryException(
              "Maximum books exceeded",
              functionName,
              line)
    {
    }
};

}

#endif