#include <iostream>
#include <string>
using namespace std;

class patient {
private:
    int patientId;
    string name;
    int age;
    string ward;
    const string bloodGroup;

public:

    // Constructor 1 - Default
    patient()
        : patientId(0),
          name("Unknown"),
          age(0),
          ward("General"),
          bloodGroup("O+") {

        cout << "[Constructor] Default patient registered." << endl;
    }


    // Constructor 2 - Emergency admission
    patient(int id, const string &n)
        : patientId(id),
          name(n),
          age(0),
          ward("Emergency"),
          bloodGroup("O+") {

        cout << "[Constructor] Emergency: "
             << name << endl;
    }


    // Constructor 3 - Full admission
    patient(int id, const string &n, int a,
            const string &w, const string &bg)
        : patientId(id),
          name(n),
          age(a),
          ward(w),
          bloodGroup(bg) {

        cout << "[Constructor] Full admission: "
             << name << endl;
    }


    // Destructor
    ~patient() {
        cout << "[Destructor] Patient "
             << name << " discharged." << endl;
    }


    // Display patient record
    void displayRecord() const {

        cout << "\nPatient Record:" << endl;
        cout << "ID         : " << patientId << endl;
        cout << "Name       : " << name << endl;
        cout << "Age        : " << age << endl;
        cout << "Ward       : " << ward << endl;
        cout << "Blood Group: " << bloodGroup << endl;
    }


    // Transfer patient to another ward
    void transferWard(const string &newWard) {

        cout << "\nWard Transfer: "
             << name << " -> " << newWard << endl;

        ward = newWard;
    }
};


int main() {


    cout << "---- Patient 3 ----" << endl;

    int id1;
    string name1;
    int age1;
    string ward1;
    string bloodGroup1;

    cout << "Enter patient ID: ";
    cin >> id1;

    cin.ignore();

    cout << "Enter patient name: ";
    getline(cin, name1);

    cout << "Enter patient age: ";
    cin >> age1;

    cout << "Enter patient ward: ";
    cin >> ward1;

    cout << "Enter blood group: ";
    cin >> bloodGroup1;

    patient p3(id1, name1, age1, ward1, bloodGroup1);



    cout << "\n---- Patient 2 ----" << endl;

    int id2;
    string name2;

    cout << "Enter patient ID: ";
    cin >> id2;

    cin.ignore();

    cout << "Enter patient name: ";
    getline(cin, name2);

    patient p2(id2, name2);


    cout << "\n---- Patient 1 ----" << endl;

    patient p1;


    cout << "\n---- Creating dynamic array ----" << endl;

    patient* patients = new patient[4];

    cout << "\n---- Dynamic Patient Records ----" << endl;

    for (int i = 0; i < 4; i++) {

        cout << "\nPatient " << i + 1 << endl;

        patients[i].displayRecord();
    }


    cout << "\n---- Ward Transfer ----" << endl;

    p2.transferWard("ICU");

    p2.displayRecord();

    cout << "\n---- Deleting dynamic array ----" << endl;

    delete[] patients;

    cout << "\n---- End of main ----" << endl;

    return 0;
}