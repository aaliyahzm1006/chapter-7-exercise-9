
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

struct CorpData
{
    string divisionName;
    double qtr1;
    double qtr2;
    double qtr3;
    double qtr4;

    // Constructor
    CorpData(string name, double q1, double q2,
             double q3, double q4)
    {
        divisionName = name;
        qtr1 = q1;
        qtr2 = q2;
        qtr3 = q3;
        qtr4 = q4;
    }
};

// Function to calculate and display sales
void displaySales(const CorpData &division)
{
    double total, average;

    total = division.qtr1 + division.qtr2
          + division.qtr3 + division.qtr4;

    average = total / 4;

    cout << "Division: " << division.divisionName << endl;
    cout << "Annual Sales: $" << total << endl;
    cout << "Quarterly Average: $" << average << endl;
    cout << endl;
}

int main()
{
    CorpData east("East", 10000, 12000, 14000, 16000);
    CorpData west("West", 15000, 17000, 19000, 21000);
    CorpData north("North", 11000, 13000, 15000, 17000);
    CorpData south("South", 20000, 22000, 24000, 26000);

    cout << fixed << setprecision(2);

    displaySales(east);
    displaySales(west);
    displaySales(north);
    displaySales(south);

    return 0;
}
