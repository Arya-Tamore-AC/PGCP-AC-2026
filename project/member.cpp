#include "Member.h"

namespace LibrarySystem
{

Member::Member()
    : Person(),
      issuedCount(0),
      capacity(5)
{
    issuedBookIds = new int[capacity];
}

Member::Member(int id,
               const string& name,
               const string& phone)
    : Person(id, name, phone),
      issuedCount(0),
      capacity(5)
{
    issuedBookIds = new int[capacity];
}


Member::Member(const Member& other)
    : Person(other.id, other.name, other.phone),
      issuedCount(other.issuedCount),
      capacity(other.capacity)
{
    issuedBookIds = new int[capacity];

    for (int i = 0; i < issuedCount; i++)
    {
        issuedBookIds[i] = other.issuedBookIds[i];
    }
}


Member& Member::operator=(const Member& other)
{
    if (this == &other)
        return *this;

    delete[] issuedBookIds;

    id = other.id;
    name = other.name;
    phone = other.phone;

    issuedCount = other.issuedCount;
    capacity = other.capacity;

    issuedBookIds = new int[capacity];

    for (int i = 0; i < issuedCount; i++)
    {
        issuedBookIds[i] = other.issuedBookIds[i];
    }

    return *this;
}


bool Member::operator==(const Member& other) const
{
    return id == other.id;
}


void Member::addBook(int bookId)
{
    if (issuedCount < capacity)
    {
        issuedBookIds[issuedCount] = bookId;
        issuedCount++;
    }
}


void Member::removeBook(int bookId)
{
    for (int i = 0; i < issuedCount; i++)
    {
        if (issuedBookIds[i] == bookId)
        {
            for (int j = i; j < issuedCount - 1; j++)
            {
                issuedBookIds[j] = issuedBookIds[j + 1];
            }

            issuedCount--;
            return;
        }
    }
}


bool Member::hasBook(int bookId) const
{
    for (int i = 0; i < issuedCount; i++)
    {
        if (issuedBookIds[i] == bookId)
            return true;
    }

    return false;
}


int Member::getIssuedCount() const
{
    return issuedCount;
}


void Member::displayInfo() const
{
    cout << "Member ID: " << id << endl;
    cout << "Name: " << name << endl;
    cout << "Phone: " << phone << endl;
    cout << "Books Issued: " << issuedCount << endl;
}


ostream& operator<<(ostream& out,
                    const Member& member)
{
    out << member.id << " | "
        << member.name << " | "
        << member.phone << " | "
        << member.issuedCount;

    return out;
}


istream& operator>>(istream& in,
                    Member& member)
{
    cout << "Enter Member ID: ";
    in >> member.id;

    in.ignore();

    cout << "Enter Name: ";
    getline(in, member.name);

    cout << "Enter Phone: ";
    getline(in, member.phone);

    return in;
}


Member::~Member()
{
    delete[] issuedBookIds;
}

}