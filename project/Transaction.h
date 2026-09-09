#ifndef TRANSACTION_H
#define TRANSACTION_H

#include <iostream>
#include <string>

using namespace std;

namespace LibrarySystem
{

class Transaction
{
private:
    static int nextTransactionId;

    int transactionId;
    int memberId;
    int bookId;

    string issueDate;
    string dueDate;
    string returnDate;

    double fineAmount;

    static const double FINE_RATE_PER_DAY;

public:

    Transaction();

    Transaction(int memberId,
                int bookId,
                const string& issueDate,
                const string& dueDate);

    int getTransactionId() const;
    int getMemberId() const;
    int getBookId() const;

    double getFine() const;

    void calculateFine(int daysOverdue);

    void setReturnDate(const string& date);

    void display() const;
};

}

#endif