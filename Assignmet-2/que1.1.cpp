#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
class product{
    private:
    int id;
    string name;
    double price;
    int quantity;

    public:
    void setValues(int i,string n, double p, int q){
        id =i;
        name =n;
        price = p;
        quantity =q;
    }
    int getID(){
        return id;
    }
    string getName(){
        return name;
    }
    double getPrice(){
        return price;
    }
    int getQuantity(){
        return quantity;
    }
    double totalValue(){
        return price*quantity;
    }
    bool isLowStock(){
        return quantity < 10;
    }


};
int main(){
    product products[5];
    

    for(int i=0; i<5;i++){
    int id;
    string name;
    double price;
    int quantity;

    cout <<"Enter products:"<< endl;

    cout << "ID:" << endl;
    cin >> id;

    cout << "Name:" << endl;
    cin >> name;

    cout << "Price:" << endl;
    cin >> price;

    cout << "Quantity" << endl;
    cin>> quantity;

    products[i].setValues(id,name,price,quantity);

    }
    cout << fixed << setprecision(2);

    cout << "----INVENTORY VALUES----"<<endl;
    cout << left
        << setw(12) << "ID"
        << setw(12) << "Name"
        << setw(12) << "Price"
        << setw(12) << "quantity"
        << setw(12) << "Total values"
        << endl;

    for(int i=0; i<5;i++){
        cout << left
    << setw(12) << products[i].getID()
     << setw(12) << products[i].getName()
     << setw(12) << products[i].getPrice()
     << setw(12) << products[i].getQuantity()
     << setw(12) << products[i].totalValue();
    

    if (products[i].isLowStock())
      {
        cout << "<- LOW STOCK";
      }

    cout << endl;

    }

    int highest =0;
   for (int i = 0; i < 5; i++)
{
    if (products[i].totalValue() >
        products[highest].totalValue())
    {
        highest = i;
    }
}
    cout << "Highest Value Product : "
         << products[highest].getName()
         << " (Rs. "
         << products[highest].totalValue()
         << ")" << endl;


    cout << "Low Stock (threshold: 10) : ";

    for (int i = 0; i < 5; i++)
    {
        if (products[i].isLowStock())
        {
            cout << products[i].getName();
        }
    }

    cout << endl;


    return 0;
}