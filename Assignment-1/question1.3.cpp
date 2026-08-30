#include <iostream>
#include <iomanip>
using namespace std;

void checkRooms(float t[3][3])
{
    float hottest = t[0][0];
    int hf = 0, hr = 0;

    float floor1 = 0, floor2 = 0, floor3 = 0;
    int warning = 0;

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            
            if (t[i][j] > hottest)
            {
                hottest = t[i][j];
                hf = i;
                hr = j;
            }

          
            if (t[i][j] >= 30)
                warning++;

            
            if (i == 0)
                floor1 += t[i][j];
            else if (i == 1)
                floor2 += t[i][j];
            else
                floor3 += t[i][j];
        }
    }

    
    float avg1 = floor1 / 3;
    float avg2 = floor2 / 3;
    float avg3 = floor3 / 3;

    float highest = avg1;
    int floor = 1;

    if (avg2 > highest)
    {
        highest = avg2;
        floor = 2;
    }

    if (avg3 > highest)
    {
        highest = avg3;
        floor = 3;
    }

    
    cout << fixed << setprecision(1);

    cout << "Hottest Room : Floor " << hf + 1
         << ", Room " << hr + 1
         << " -> " << hottest << "°C" << endl;

    cout << "Hottest Floor : Floor " << floor
         << " (avg " << highest << "°C)" << endl;

    cout << "Rooms at WARNING or above : "
         << warning << endl;
}

int main()
{
    float t[3][3] =
    {
        {24.0, 31.5, 28.0},
        {45.0, 22.0, 30.0},
        {19.0, 27.5, 50.2}
    };

    cout << "             Room1   Room2   Room3" << endl;

    for (int i = 0; i < 3; i++)
    {
        cout << "Floor " << i + 1 << " : ";

        for (int j = 0; j < 3; j++)
        {
            cout << t[i][j] << "   ";
        }

        cout << endl;
    }

    cout << endl;

    checkRooms(t);

    return 0;
}