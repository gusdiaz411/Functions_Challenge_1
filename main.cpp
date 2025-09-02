#include <iostream>
#include <cmath>
#include <limits>
using namespace std;

double calculateArea(const double radius) {
    const double PI = 3.14159;
    return PI * radius * radius;
}

double calculateArea(const double length, const double width) {
    return length * width;
}

double calculatePerimeter(const double radius) {
    const double PI = 3.14159;
    return 2 * PI * radius;
}

double calculatePerimeter(const double length, const double width) {
    return 2 * (length + width);
}

double getPositiveDouble(const string &prompt) {
    double value;
    while (true) {
        cout << prompt;
        cin >> value;
        if (cin.fail() || value <=0) {
            cout << "Invalid input. Input a positive number." << endl;
            cin.clear();
            cin.ignore(numeric_limits<std::streamsize>::max(), '\n');
        } else {
            return value;
        }
    }
}

int getMenuChoice() {
    int choice;
    while (true) {
        cout << endl << "\nMenu:" << endl;
        cout << "1. Area of a circle" << endl;
        cout << "2. Perimeter of a circle" << endl;
        cout << "3. Perimeter of a rectangle" << endl;
        cout << "4. Area of a rectangle" << endl;
        cout << "5. Quit" << endl << endl;
        cin >> choice;

        if (cin.fail() || choice < 1 || choice > 5) {
            cout << "Invalid input. Please input a number between 1 and 5." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max());
        } else {
            return choice;
        }
    }
}

int main() {
    int choice;
    do {
        choice = getMenuChoice();

        switch (choice) {
            case 1: {
                double radius = getPositiveDouble("Input radius of the circle: ");
                cout << "Area of a circle: " << calculateArea(radius) << endl;
                break;
            }
            case 2: {
                double radius = getPositiveDouble("Enter the radius of the circle: ");
                cout << "Perimeter (circumference) of the circle: " << calculatePerimeter(radius) << endl;
                break;
            }
            case 3: {
                double length = getPositiveDouble("Enter the length of the rectangle: ");
                double width = getPositiveDouble("Enter the width of the rectangle: ");
                cout << "Area of the rectangle: " << calculateArea(length, width) << endl;
                break;
            }
            case 4: {
                double length = getPositiveDouble("Enter the length of the rectangle: ");
                double width = getPositiveDouble("Enter the width of the rectangle: ");
                cout << "Perimeter of the rectangle: " << calculatePerimeter(length, width) << endl;
                break;
            }
            case 5:
                cout << "Exiting program. Goodbye!\n";
                break;
        }
    }
    while (choice != 5);
    return 0;
}


