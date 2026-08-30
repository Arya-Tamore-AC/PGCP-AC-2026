#include <iostream>
using namespace std;
float temperature(float temp){
   
    return (temp * 9/5)+ 32;
}
void getAction(int action){
    
        switch(action){
        case 1:
        cout <<"Sensor fault- check wiring";
        break;

        case 2:
        cout << "No action required";
        break;

        case 3:
        cout << "Alert send to supervisor";
        break;

        case 4:
        cout << "Cooling system triggered";
        break;

        case 5:
        cout << "Emergency shutdown initiated";
        break;

    }
}

    void getStatus(int status){
        if (status < 0){
            cout << "SENSOR ERROR";
        }
        else if (status >=0 && status <= 29){
            cout << "WARNING";
        }
        else if(status >=45 && status <=59){
            cout << "CRITICAL";
        }
        else{
            cout << "SHUTDOWN";
        }

    }

    int getReading(int reading){
        if(reading <=25){
            cout << "Normal reading";
        }
        else if (reading >=25){
            cout << "Above average";
        }
        else{
            cout <<"Below average";

        }
    }

int main(){
    float temp;
    cout << "Enter the temperature: ";
   cin >> temp;
    cout << "Temperature: " << temp << "C"<< "/"  <<  temperature(temp)<< "F"<<endl;
    
    int status = temperature(temp);
    cout<<"Critical: ";
    getStatus(status);

    int reading = temperature(temp);
    cout <<endl <<"Reading: ";
    getReading(reading);

    int action;
    cout <<endl<< "Enter the status code(-1,0,1,2,3):";
    cin >> action;
    cout << "Action: ";
    getAction(action);
    
    return 0;
}