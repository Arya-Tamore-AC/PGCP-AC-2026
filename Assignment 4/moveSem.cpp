#include <iostream>
#include <string>
using namespace std;

class LedgerEntry
{
private:
    string description;
    double* amounts;
    int days;

    static int totalEntries;

public:

    // ==========================================
    // 1. CONSTRUCTOR
    // ==========================================

    LedgerEntry(const string& desc, int d)
        : description(desc), days(d)
    {
        amounts = new double[days];

        for (int i = 0; i < days; i++)
        {
            amounts[i] = 0;
        }

        totalEntries++;

        cout << "[Constructor]" << endl;
    }


    // ==========================================
    // 2. COPY CONSTRUCTOR
    // ==========================================

    LedgerEntry(const LedgerEntry& other)
        : description(other.description), days(other.days)
    {
        amounts = new double[days];

        for (int i = 0; i < days; i++)
        {
            amounts[i] = other.amounts[i];
        }

        totalEntries++;

        cout << "[Deep Copy]" << endl;
    }


    // ==========================================
    // 3. MOVE CONSTRUCTOR
    // ==========================================

    LedgerEntry(LedgerEntry&& other) noexcept
        : description(other.description),
          amounts(other.amounts),
          days(other.days)
    {
        other.amounts = nullptr;
        other.days = 0;

        totalEntries++;

        cout << "[Move Constructor]" << endl;
    }


    // ==========================================
    // 4. COPY ASSIGNMENT
    // ==========================================

    LedgerEntry& operator=(const LedgerEntry& other)
    {
        if (this == &other)
        {
            cout << "[Self Assignment]" << endl;
            return *this;
        }

        delete[] amounts;

        description = other.description;
        days = other.days;

        amounts = new double[days];

        for (int i = 0; i < days; i++)
        {
            amounts[i] = other.amounts[i];
        }

        cout << "[Copy Assignment]" << endl;

        return *this;
    }


    // ==========================================
    // 5. MOVE ASSIGNMENT
    // ==========================================

    LedgerEntry& operator=(LedgerEntry&& other) noexcept
    {
        if (this == &other)
        {
            cout << "[Self Move]" << endl;
            return *this;
        }

        delete[] amounts;

        description = other.description;
        days = other.days;

        amounts = other.amounts;

        other.amounts = nullptr;
        other.days = 0;

        cout << "[Move Assignment]" << endl;

        return *this;
    }


    // ==========================================
    // 6. OPERATOR +
    // ==========================================

    LedgerEntry operator+(const LedgerEntry& other) const
    {
        // Both objects should have same number of days
        if (days != other.days)
        {
            cout << "Days are different!" << endl;

            // Return an empty object
            return LedgerEntry("Invalid", 0);
        }

        // Create a new LedgerEntry
        LedgerEntry result("Combined", days);

        // Add corresponding amounts
        for (int i = 0; i < days; i++)
        {
            result.amounts[i] = amounts[i] + other.amounts[i];
        }

        return result;
    }


    // ==========================================
    // 7. OPERATOR ==
    // Compare total amount
    // ==========================================

    bool operator==(const LedgerEntry& other) const
    {
        if (days != other.days)
        {
            return false;
        }

        double total1 = 0;
        double total2 = 0;

        for (int i = 0; i < days; i++)
        {
            total1 += amounts[i];
            total2 += other.amounts[i];
        }

        return total1 == total2;
    }


    // ==========================================
    // 8. OPERATOR >
    // Compare total amount
    // ==========================================

    bool operator>(const LedgerEntry& other) const
    {
        double total1 = 0;
        double total2 = 0;

        for (int i = 0; i < days; i++)
        {
            total1 += amounts[i];
        }

        for (int i = 0; i < other.days; i++)
        {
            total2 += other.amounts[i];
        }

        return total1 > total2;
    }


    // ==========================================
    // 9. OPERATOR []
    // ==========================================

    double& operator[](int index)
    {
        return amounts[index];
    }


    // For const objects
    const double& operator[](int index) const
    {
        return amounts[index];
    }


    // ==========================================
    // 10. OUTPUT OPERATOR <<
    // ==========================================

    friend ostream& operator<<(ostream& out,
                               const LedgerEntry& entry)
    {
        out << "Description: "
            << entry.description << endl;

        for (int i = 0; i < entry.days; i++)
        {
            out << "Day " << i + 1
                << ": " << entry.amounts[i]
                << endl;
        }

        return out;
    }


    // ==========================================
    // 11. INPUT OPERATOR >>
    // ==========================================

    friend istream& operator>>(istream& in,
                               LedgerEntry& entry)
    {
        cout << "Enter description: ";
        in >> entry.description;

        for (int i = 0; i < entry.days; i++)
        {
            cout << "Enter amount for day "
                 << i + 1 << ": ";

            in >> entry.amounts[i];
        }

        return in;
    }


    // ==========================================
    // 12. DESTRUCTOR
    // ==========================================

    ~LedgerEntry()
    {
        delete[] amounts;

        totalEntries--;

        cout << "[Destructor]" << endl;
    }


    // ==========================================
    // SET AMOUNT
    // ==========================================

    void setAmount(int index, double amount)
    {
        if (index >= 0 && index < days)
        {
            amounts[index] = amount;
        }
    }


    // ==========================================
    // GET INSTANCE COUNT
    // ==========================================

    static int getTotalEntries()
    {
        return totalEntries;
    }
};


// Static variable
int LedgerEntry::totalEntries = 0;


// ==============================================
// MAIN
// ==============================================

int main()
{
    // ------------------------------------------
    // 1. Create entry1
    // ------------------------------------------

    LedgerEntry entry1("Food", 3);

    entry1[0] = 500;
    entry1[1] = 300;
    entry1[2] = 450;

    cout << "\nEntry 1:" << endl;
    cout << entry1;


    // ------------------------------------------
    // 2. COPY CONSTRUCTOR
    // ------------------------------------------

    LedgerEntry entry2 = entry1;

    cout << "\nEntry 2 (Copy):" << endl;
    cout << entry2;


    // ------------------------------------------
    // 3. MOVE CONSTRUCTOR
    // ------------------------------------------

    LedgerEntry entry3 = std::move(entry1);

    cout << "\nEntry 3 (Move):" << endl;
    cout << entry3;


    // ------------------------------------------
    // 4. COPY ASSIGNMENT
    // ------------------------------------------

    LedgerEntry entry4("Travel", 3);

    entry4 = entry2;

    cout << "\nEntry 4 (Copy Assignment):" << endl;
    cout << entry4;


    // ------------------------------------------
    // 5. MOVE ASSIGNMENT
    // ------------------------------------------

    LedgerEntry entry5("Shopping", 3);

    entry5 = std::move(entry2);

    cout << "\nEntry 5 (Move Assignment):" << endl;
    cout << entry5;


    // ------------------------------------------
    // 6. OPERATOR +
    // ------------------------------------------

    LedgerEntry total = entry3 + entry4;

    cout << "\nEntry3 + Entry4:" << endl;
    cout << total;


    // ------------------------------------------
    // 7. OPERATOR ==
    // ------------------------------------------

    if (entry3 == entry4)
    {
        cout << "\nEntry3 and Entry4 have same total"
             << endl;
    }
    else
    {
        cout << "\nEntry3 and Entry4 have different totals"
             << endl;
    }


    // ------------------------------------------
    // 8. OPERATOR >
    // ------------------------------------------

    if (entry3 > entry4)
    {
        cout << "Entry3 has a greater total"
             << endl;
    }
    else
    {
        cout << "Entry3 does not have a greater total"
             << endl;
    }


    // ------------------------------------------
    // 9. OPERATOR []
    // ------------------------------------------

    cout << "\nDay 1 amount: "
         << entry3[0]
         << endl;

    entry3[0] = 1000;

    cout << "After changing Day 1: "
         << entry3[0]
         << endl;


    // ------------------------------------------
    // 10. SELF ASSIGNMENT
    // ------------------------------------------

    entry3 = entry3;


    // ------------------------------------------
    // 11. INSTANCE COUNT
    // ------------------------------------------

    cout << "\nLive objects: "
         << LedgerEntry::getTotalEntries()
         << endl;


    return 0;
}