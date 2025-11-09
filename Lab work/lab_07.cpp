#include <iostream>
using namespace std;

int main() {
    
    int intVar = 10;
    double doubleVar = 3.5;

   
    double implicitResult = intVar + doubleVar;

    cout << "===== Implicit Type Conversion =====" << endl;
    cout << "intVar: " << intVar << endl;
    cout << "doubleVar: " << doubleVar << endl;
    cout << "Result (intVar + doubleVar): " << implicitResult << endl;

    // ===== Explicit Type Conversion =====
    double num1 = 9.78;
    int num2;
    num2 = (int) num1;

  
    int num3 = static_cast<int>(num1);

    cout << "\n===== Explicit Type Conversion =====" << endl;
    cout << "Original double value: " << num1 << endl;
    cout << "After C-style cast to int: " << num2 << endl;
    cout << "After static_cast<int>: " << num3 << endl;

 
    int asciiValue = 65;
    char character = static_cast<char>(asciiValue);

    cout << "\nASCII value: " << asciiValue 
         << " converted to character: " << character << endl;

    return 0;
}

