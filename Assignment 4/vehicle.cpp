#include <iostream>
using namespace std;
class vehicle{
string registrationNo;
 string ownerName;
 int yearOfManufacture;
 double kmDr;
 public:
 vehicle (string reg, string owner , int year, double km):
 registrationNo(reg), ownerName(owner), yearOfManufacture(year), kmDr(km){

 }

 virtual double  fuelCost(double kmToTravel) const = 0;


    virtual void describe() const
{
    cout << "Registration No: " << registrationNo << endl;
    cout << "Owner Name: " << ownerName << endl;
    cout << "Year: " << yearOfManufacture << endl;
    cout << "KM Driven: " << kmDr << endl;
}

 virtual string vehicleType() const = 0;


};
class car:public vehicle{
    public:
   string fuel;
    double mileageKmpl;

    car(string reg, string owner, int year, double km,
        string fuelType, double mileage)
        : vehicle(reg, owner, year, km),
          fuel(fuelType),
          mileageKmpl(mileage)
    {
    }
    double fuelCost(double kmToTravel)const override{
        double fuelPrice;

        if(fuel == "petrol"){
            fuelPrice = 106;
        }
        else{
            fuelPrice = 93;
        }

        return (kmToTravel/mileageKmpl)* fuelPrice;
       

    }
    string vehicleType()const override{
        return "car";

    }
    void describe() const override
    {
        vehicle::describe();

        cout << "Fuel Type: " << fuel << endl;
        cout << "Mileage: " << mileageKmpl << " km/L" << endl;
    }


};
class truck: public vehicle{
    double payloadCapacityTons;
    double fuelEfficiencyKmpl;
    public:

    truck (string reg, string owner , int year, double km, double payload, double fuel ):vehicle(reg,owner,year,km),payloadCapacityTons(payload), 
                                                                                         fuelEfficiencyKmpl(fuel) {

 }

 double fuelCost(double kmToTravel) const override{
 double fuelPrice = 93.00;
    double efficiencyDrop = 0.05 * payloadCapacityTons;
    double  actualEfficiency = fuelEfficiencyKmpl*(1 - efficiencyDrop);


return (kmToTravel/actualEfficiency)* fuelPrice;



 }
 string vehicleType()const override{
        return "Truck";

    }
     void describe() const override
    {
        vehicle::describe();

        cout << "Payload Capacity: "
             << payloadCapacityTons
             << " tons" << endl;

        cout << "Fuel Efficiency: "
             << fuelEfficiencyKmpl
             << " km/L" << endl;
    }


};
class electricTruck: public truck{
    private:
    double batteryCapacityKWh;
    double rangePerChargeKm;

public:

    electricTruck(string reg, string owner, int year, double km,
                  double payload, double fuelEfficiency,
                  double battery, double range):truck(reg, owner, year, km,
                payload, fuelEfficiency),
          batteryCapacityKWh(battery),
          rangePerChargeKm(range)
    {
    }

    double fuelCost(double kmToTravel) const override
    {
        double electricityCost = 9.50;

        return (kmToTravel / rangePerChargeKm)
               * batteryCapacityKWh
               * electricityCost;
    }

    string vehicleType() const override
    {
        return "Electric Truck";
    }

    void describe() const override
    {
        truck::describe();
        cout << "Battery Capacity: "
             << batteryCapacityKWh
             << " kWh" << endl;

        cout << "Range Per Charge: "
             << rangePerChargeKm
             << " km" << endl;
    }
};


class van: public vehicle{
    private:
    int seatingCapacity;
    double mileageKmpl;

public:

    van(string reg, string owner, int year, double km,
        int seats, double mileage)
        : vehicle(reg, owner, year, km),
          seatingCapacity(seats),
          mileageKmpl(mileage)
    {
    }

    double fuelCost(double kmToTravel) const override
    {
        double fuelPrice = 106.00;

        return (kmToTravel / mileageKmpl)
               * fuelPrice;
    }

    string vehicleType() const override
    {
        return "Van";
    }

    void describe() const override
    {
        vehicle::describe();

        cout << "Seating Capacity: "
             << seatingCapacity << endl;

        cout << "Mileage: "
             << mileageKmpl
             << " km/L" << endl;
    }
};


int main()
{
        car c("MH04AB1234", "Arya", 2025,
          2500, "petrol", 14);

          vehicle* ptr = &c;
           cout << "\n========== CAR ==========" << endl;

          
    cout << "Type: "
         << ptr->vehicleType()
         << endl;

    ptr->describe();

    cout << "Fuel Cost for 167 km: "
         << ptr->fuelCost(167)
         << endl;


    truck t("MH04TR5678", "Arya", 2024,
            20000, 4, 10);

        ptr = &t;
        cout << "\n========== TRUCK ==========" << endl;

    cout << "Type: "
         << ptr->vehicleType()
         << endl;

    ptr->describe();

    cout << "Fuel Cost for 167 km: "
         << ptr->fuelCost(167)
         << endl;


        electricTruck et("MH04ET9999", "Arya", 2026,
                     5000, 2, 10,
                     100, 400);
         ptr = &et;

    cout << "\n========== ELECTRIC TRUCK ==========" << endl;

    cout << "Type: "
         << ptr->vehicleType()
         << endl;

    ptr->describe();

    cout << "Energy Cost for 167 km: "
         << ptr->fuelCost(167)
         << endl;


     van v("MH04VN1111", "Arya", 2023,
          30000, 7, 12);

         ptr = &v;

    cout << "\n========== VAN ==========" << endl;

    cout << "Type: "
         << ptr->vehicleType()
         << endl;

    ptr->describe();

    cout << "Fuel Cost for 167 km: "
         << ptr->fuelCost(167)
         << endl;

    

    return 0;
}