#include "Librarian.h"

namespace LibrarySystem
{

Librarian::Librarian()
    : Person(),
      employeeId(0),
      salary(0)
{
}

Librarian::Librarian(int id,
                     const string& name,
                     const string& phone,
                     int employeeId,
                     double salary)
    : Person(id, name, phone),
      employeeId(employeeId),
      salary(salary)
{
}


void Librarian::displayInfo() const
{
    cout << "Librarian ID: " << id << endl;
    cout << "Name: " << name << endl;
    cout << "Phone: " << phone << endl;
    cout << "Employee ID: " << employeeId << endl;
    cout << "Salary: " << salary << endl;
}


int Librarian::getEmployeeId() const
{
    return employeeId;
}


double Librarian::getSalary() const
{
    return salary;
}

}