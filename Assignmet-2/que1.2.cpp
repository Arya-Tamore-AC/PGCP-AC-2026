#include <iostream>
using namespace std;

double reorderCost(int qty, double unitPrice)
{
    return qty * unitPrice;
}

double reorderCost(double qty, double unitPrice)
{
    return qty * unitPrice;
}
double reorderCost(int qty, double unitPrice, double taxRate)
{
    double cost = qty * unitPrice;

    return cost + (cost * taxRate / 100);
}

double applyDiscount(double price, double discountPercent = 10.0)
{
    return price - (price * discountPercent / 100);
}


int main()
{
    cout << "Integer quantity cost: "
         << reorderCost(10, 504.99)
         << endl;

    cout << "Fractional quantity cost: "
         << reorderCost(68.89, 100)
         << endl;

    cout << "Cost with tax: "
         << reorderCost(10, 50.66, 10.00)
         << endl;

    cout << "Discount: "
         << applyDiscount(1000, 20)
         << endl;

    cout << "Default discount: "
         << applyDiscount(1000)
         << endl;


    return 0;
}