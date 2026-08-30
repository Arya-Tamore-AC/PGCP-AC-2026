#include <iostream>
#include <iomanip>
using namespace std;

const int SIZE = 100;

// Print valid readings
void printValidReadings(float temp[], int n)
{
    cout << "Valid readings   : ";

    for (int i = 0; i < n; i++)
    {
        if (temp[i] < 0)
            continue;

        cout << temp[i] << " ";
    }

    cout << endl;
}


// Find first critical reading
void firstCritical(float temp[], int n)
{
    for (int i = 0; i < n; i++)
    {
        if (temp[i] < 0)
            continue;

        if (temp[i] >= 45)
        {
            cout << "\nFirst CRITICAL  : Index "
                 << i + 1 << " -> "
                 << temp[i] << "°C" << endl;

            break;
        }
    }
}


// Find min, max and average
void calculateStats(float temp[], int n)
{
    float min = 9999;
    float max = -9999;
    float sum = 0;
    int count = 0;

    for (int i = 0; i < n; i++)
    {
        if (temp[i] < 0)
            continue;

        if (temp[i] < min)
            min = temp[i];

        if (temp[i] > max)
            max = temp[i];

        sum = sum + temp[i];
        count++;
    }

    float average = sum / count;

    cout << fixed << setprecision(2);

    cout << "\nMin : " << min << "°C"
         << "   Max : " << max << "°C"
         << "   Avg : " << average << "°C" << endl;
}


// Count temperature categories
void countTemperature(float temp[], int n)
{
    int normal = 0;
    int warning = 0;
    int critical = 0;
    int shutdown = 0;

    for (int i = 0; i < n; i++)
    {
        if (temp[i] < 0)
            continue;

        if (temp[i] == 0)
            shutdown++;
        else if (temp[i] < 30)
            normal++;
        else if (temp[i] < 45)
            warning++;
        else
            critical++;
    }

    cout << "\nNormal:" << normal
         << "   Warning:" << warning
         << "   Critical:" << critical
         << "   Shutdown:" << shutdown << endl;
}


int main()
{
    int n;
    float temp[SIZE];

    cout << "Enter number of readings: ";
    cin >> n;

    // Check maximum size
    if (n > SIZE)
    {
        cout << "Maximum allowed readings is 100";
        return 0;
    }

    // Input readings
    for (int i = 0; i < n; i++)
    {
        cout << "Enter reading " << i + 1 << ": ";
        cin >> temp[i];
    }

    cout << "\nReadings entered : " << n << endl;

    // Function calls
    printValidReadings(temp, n);
    firstCritical(temp, n);
    calculateStats(temp, n);
    countTemperature(temp, n);

    return 0;
}
