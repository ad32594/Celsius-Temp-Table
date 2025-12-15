
#include <iostream>
#include <iomanip>
using namespace std;

const int minfaren = 0;
const int maxfaren = 20;

double getcelsius(int fahrenheit)
{
    return (fahrenheit - 32) * 5 / 9;
}
int main()
{
    cout << fixed << setprecision(1);
    cout << "Fahrenheit to Celsius Conversion Table." << endl;
    const int column_width = 12;
    cout << setw(column_width) << "fahrenheit";
    cout << setw(column_width) << "Celsius" << endl;
    cout << endl;

    for (int f = minfaren; f <= maxfaren; f++)
    {
        double celsiusvalue = getcelsius(f);
        cout << setw(column_width) << f;
        cout << setw(column_width) << celsiusvalue << endl;
    }
    return 0;
}
