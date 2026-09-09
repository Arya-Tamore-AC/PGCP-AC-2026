#include "Person.h"

namespace LibrarySystem
{

Person::Person()
    : id(0), name(""), phone("")
{
}

Person::Person(int id,
               const string& name,
               const string& phone)
    : id(id), name(name), phone(phone)
{
}

Person::~Person()
{
}

int Person::getId() const
{
    return id;
}

string Person::getName() const
{
    return name;
}

string Person::getPhone() const
{
    return phone;
}

}