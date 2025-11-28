#include <iostream>

using namespace std;

int main() {
    double a, b;
    cout << "Enter the length of the first leg (a): ";
    cin >> a;
    cout << "Enter the length of the second leg (b): ";
    cin >> b;
    double area = (a * b) / 2;
    cout << "Area of ​​a right triangle: " << area << endl;
   return 0;
}