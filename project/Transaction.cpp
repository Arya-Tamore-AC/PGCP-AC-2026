#include "Transaction.h"

namespace LibrarySystem
{

int Transaction::nextTransactionId = 1;

const double Transaction::FINE_RATE_PER_DAY = 5.0;


Transaction::Transaction()
    : transactionId(nextTransactionId++),
      memberId(0),
      bookId(0),
      issueDate(""),
      dueDate(""),
      returnDate(""),
      fineAmount(0)
{
}


Transaction::Transaction(int memberId,
                         int bookId,
                         const string& issueDate,
                         const string& dueDate)
    : transactionId(nextTransactionId++),
      memberId(memberId),
      bookId(bookId),
      issueDate(issueDate),
      dueDate(dueDate),
      returnDate(""),
      fineAmount(0)
{
}


int Transaction::getTransactionId() const
{
    return transactionId;
}


int Transaction::getMemberId() const
{
    return memberId;
}


int Transaction::getBookId() const
{
    return bookId;
}


double Transaction::getFine() const
{
    return fineAmount;
}


void Transaction::calculateFine(int daysOverdue)
{
    if (daysOverdue > 0)
        fineAmount = daysOverdue * FINE_RATE_PER_DAY;
    else
        fineAmount = 0;
}


void Transaction::setReturnDate(const string& date)
{
    returnDate = date;
}


void Transaction::display() const
{
    cout << "Transaction ID: "
         << transactionId << endl;

    cout << "Member ID: "
         << memberId << endl;

    cout << "Book ID: "
         << bookId << endl;

    cout << "Issue Date: "
         << issueDate << endl;

    cout << "Due Date: "
         << dueDate << endl;

    cout << "Return Date: "
         << returnDate << endl;

    cout << "Fine: "
         << fineAmount << endl;
}

}