#include <iostream>
using namespace std;

void calculatePS(double side, double& perimeter, double& area) {
    perimeter = 4 * side;
    area = side * side;
}

void comparePS(double perimeter, double area) {
    cout << "Perimeter P = " << perimeter << endl;
    cout << "Square S = " << area << endl;
    double max_value = (perimeter > area) ? perimeter : area;
    cout << "The greatest value:" << max_value << endl;
}

int main() {
    double side, perimeter, area;
    cout << "Enter the length of the side of the square:";
    cin >> side;
    calculatePS(side, perimeter, area);
    comparePS(perimeter, area);
    return 0;
}