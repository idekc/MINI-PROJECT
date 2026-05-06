#include <iostream>
using namespace std;

// Base Class
class UnitConvert {
public:
    // Pure virtual function (Abstraction)
    virtual void convert() = 0;

    // Virtual Destructor
    virtual ~UnitConvert() {
        cout << "Base Class Destructor Called\n";
    }
};

// Derived Class for Length
class LengthConvert : public UnitConvert {
private:
    int choice;
    double l;
public:
    void convert() {
        
        cout << "\n--- Length Converter ---\n";
        cout << "1. Kilometer to Meter\n";
        cout << "2. Meter to Kilometer\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter Length in Kilometer: ";
            cin >> l;
            cout << "Length in Meter: " << l * 1000 << " m\n";
        }
        else if (choice == 2) {
            cout << "Enter Length in Meter: ";
            cin >> l;
            cout << "Length in Kilometer: " << l / 1000 << " km\n";
        }
        else {
            cout << "Invalid choice!\n";
        }
    }

    ~LengthConvert() {
        cout << "Length Convert Destructor Called\n";
    }
};

// Derived Class for Weight
class WeightConvert : public UnitConvert {
private:
    int choice;
    double w;
public:
    void convert() {

        cout << "\n--- Weight Converter ---\n";
        cout << "1. Kilogram to Gram\n";
        cout << "2. Gram to Kilogram\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter Weight in Kilogram: ";
            cin >> w;
            cout << "Weight in Gram: " << w * 1000 << " g\n";
        }
        else if (choice == 2) {
            cout << "Enter Weight in Gram: ";
            cin >> w;
            cout << "Weight in Kilogram: " << w / 1000 << " kg\n";
        }
        else {
            cout << "Invalid choice!\n";
        }
    }

    ~WeightConvert() {
        cout << "Weigh Convert Destructor Called\n";
    }
};

// Derived Class for Temperature
class TemperatureConvert : public UnitConvert {
private:
    int choice;
    double t;
public:
    void convert() {


        cout << "\n--- Temperature Converter ---\n";
        cout << "1. Celsius to Fahrenheit\n";
        cout << "2. Fahrenheit to Celsius\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter Temperature in Celsius: ";
            cin >> t;
            cout << "Temperature in Fahrenheit: " << (t * 9 / 5) + 32 << " F\n";
        }
        else if (choice == 2) {
            cout << "Enter Temperature in Fahrenheit: ";
            cin >> t;
            cout << "Temperature in Celsius: " << (t - 32) * 5 / 9 << " C\n";
        }
        else {
            cout << "Invalid choice!\n";
        }
    }

    ~TemperatureConvert() {
        cout << "Temperature Convert Destructor Called\n";
    }
};

// Main Function
int main() {
    int choice;
    UnitConvert* obj = nullptr;  // Base class pointer

    cout << "===== UNIT CONVERTER =====\n";
    cout << "1. Length\n";
    cout << "2. Weight\n";
    cout << "3. Temperature\n";
    cout << "Enter your choice: ";
    cin >> choice;

    // Runtime Polymorphism
    switch (choice) {
        case 1:
            obj = new LengthConvert();
            break;
        case 2:
            obj = new WeightConvert();
            break;
        case 3:
            obj = new TemperatureConvert();
            break;
        default:
            cout << "Invalid choice!\n";
            return 0;
    }

    obj->convert();   // Calls correct function at runtime

    delete obj;       // Destructor called 

    return 0;
}

