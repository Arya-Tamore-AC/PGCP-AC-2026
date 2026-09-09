#include <iostream>
#include "book.h"
#include "Library.h"
#include "Librarian.h"

using namespace std;

using namespace LibrarySystem;


int main()
{
    Library library;

    int choice;

    do
    {
        cout << "\n";
        cout << "==============================\n";
        cout << "   LIBRARY MANAGEMENT SYSTEM\n";
        cout << "==============================\n";

        cout << "1. Add New Book\n";
        cout << "2. Remove Book\n";
        cout << "3. Search Book\n";
        cout << "4. Display All Books\n";

        cout << "5. Register Member\n";
        cout << "6. Remove Member\n";
        cout << "7. Search Member\n";
        cout << "8. Display All Members\n";

        cout << "9. Issue Book\n";
        cout << "10. Return Book\n";

        cout << "11. View Overdue Books\n";

        cout << "12. Save Data\n";
        cout << "13. Load Data\n";

        cout << "14. Test Polymorphism\n";

        cout << "0. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;


        try
        {
            switch (choice)
            {

            case 1:
            {
                Book book;

                cin >> book;

                library.addBook(book);

                cout << "Book added successfully.\n";

                break;
            }


            case 2:
            {
                int id;

                cout << "Enter Book ID: ";
                cin >> id;

                library.removeBook(id);

                cout << "Book removed successfully.\n";

                break;
            }


            case 3:
            {
                int id;

                cout << "Enter Book ID: ";
                cin >> id;

                Book* book =
                    library.searchBook(id);

                book->display();

                break;
            }


            case 4:
            {
                library.displayAllBooks();

                break;
            }


            case 5:
            {
                Member member;

                cin >> member;

                library.registerMember(member);

                cout << "Member registered successfully.\n";

                break;
            }


            case 6:
            {
                int id;

                cout << "Enter Member ID: ";
                cin >> id;

                library.removeMember(id);

                cout << "Member removed successfully.\n";

                break;
            }


            case 7:
            {
                int id;

                cout << "Enter Member ID: ";
                cin >> id;

                Member* member =
                    library.searchMember(id);

                member->displayInfo();

                break;
            }


            case 8:
            {
                library.displayAllMembers();

                break;
            }


            case 9:
            {
                int bookId;
                int memberId;

                string issueDate;
                string dueDate;

                cout << "Enter Book ID: ";
                cin >> bookId;

                cout << "Enter Member ID: ";
                cin >> memberId;

                cout << "Enter Issue Date: ";
                cin >> issueDate;

                cout << "Enter Due Date: ";
                cin >> dueDate;

                library.issueBook(
                    bookId,
                    memberId,
                    issueDate,
                    dueDate);

                break;
            }


            case 10:
            {
                int bookId;
                int memberId;
                int daysOverdue;

                string returnDate;

                cout << "Enter Book ID: ";
                cin >> bookId;

                cout << "Enter Member ID: ";
                cin >> memberId;

                cout << "Enter Return Date: ";
                cin >> returnDate;

                cout << "Enter Days Overdue: ";
                cin >> daysOverdue;

                library.returnBook(
                    bookId,
                    memberId,
                    returnDate,
                    daysOverdue);

                break;
            }


            case 11:
            {
                library.viewOverdueBooks();

                break;
            }


            case 12:
            {
                library.saveData();

                break;
            }


            case 13:
            {
                library.loadData();

                break;
            }


            case 14:
            {
                library.polymorphismTest();

                break;
            }


            case 0:
                cout << "Exiting...\n";
                break;


            default:
                cout << "Invalid choice.\n";
            }
        }

        catch (const LibraryException& e)
        {
            cout << "\nERROR: "
                 << e.what()
                 << endl;
        }

    } while (choice != 0);


    return 0;
}