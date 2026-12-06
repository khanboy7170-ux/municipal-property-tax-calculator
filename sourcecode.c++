
#include <iostream>
#include <fstream>
using namespace std;

class Property
{
protected:
    string owner;
    int area;

public:
    Property(string n, int a)
    {
        owner = n;
        area = a;
    }

    virtual void calculateTax() = 0;
};

class Residential : public Property
{
public:
    Residential(string n, int a) : Property(n, a) {}

    void calculateTax()
    {
        int tax = area * 2;
        cout << "\nOwner: " << owner;
        cout << "\nProperty Area: " << area;
        cout << "\nAnnual Tax: Rs. " << tax << endl;

        ofstream file("tax.txt", ios::app);
        file << owner << " " << area << " " << tax << endl;
        file.close();
    }
};

class Commercial : public Property
{
public:
    Commercial(string n, int a) : Property(n, a) {}

    void calculateTax()
    {
        int tax = area * 5;
        cout << "\nOwner: " << owner;
        cout << "\nProperty Area: " << area;
        cout << "\nAnnual Tax: Rs. " << tax << endl;

        ofstream file("tax.txt", ios::app);
        file << owner << " " << area << " " << tax << endl;
        file.close();
    }
};

int main()
{
    string name;
    int area, choice;

    cout << "MUNICIPAL PROPERTY TAX CALCULATOR\n";
    cout << "1. Residential Property\n";
    cout << "2. Commercial Property\n";
    cout << "Enter choice: ";
    cin >> choice;

    cout << "Enter owner name: ";
    cin >> name;

    cout << "Enter area (sq.ft): ";
    cin >> area;

    if (choice == 1)
    {
        Residential r(name, area);
        r.calculateTax();
    }
    else if (choice == 2)
    {
        Commercial c(name, area);
        c.calculateTax();
    }
    else
        cout << "Invalid Choice!";

    return 0;
}
