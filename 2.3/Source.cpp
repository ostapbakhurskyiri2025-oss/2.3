#include <iostream>
#include <Windows.h>
#include "Complex.h"
using namespace std;

int main() {


    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

 
    cout << "sizeof(Complex) = " << sizeof(Complex) << " байт" << endl;
#pragma pack(push, 1)
    struct ComplexPacked { double x; double y; };
#pragma pack(pop)
    cout << "sizeof(Complex) з #pragma pack(1) = " << sizeof(ComplexPacked) << " байт" << endl;

    
    cout << "\n--- Конструктор за замовчуванням ---" << endl;
    Complex c1;
    cout << c1 << endl;

    cout << "\n--- Конструктор ініціалізації ---" << endl;
    Complex c2(3.0, 4.0);
    cout << c2 << endl;

    cout << "\n--- Конструктор копіювання ---" << endl;
    Complex c3(c2);
    cout << c3 << endl;

    cout << "\n--- Оператор присвоєння ---" << endl;
    Complex c4;
    c4 = c2;
    cout << c4 << endl;

    // --- operator+ ---
    cout << "\n--- operator+ ---" << endl;
    Complex c5(1.0, 2.0), c6(3.0, -1.0);
    Complex c7 = c5 + c6;
    cout << c5 << " + " << c6 << " = " << c7 << endl;

    // --- operator* ---
    cout << "\n--- operator* ---" << endl;
    Complex c8 = c5 * c6;
    cout << c5 << " * " << c6 << " = " << c8 << endl;

    cout << "\n--- operator== ---" << endl;
    cout << c2 << " == " << c3 << " : " << (c2 == c3 ? "true" : "false") << endl;
    cout << c2 << " == " << c5 << " : " << (c2 == c5 ? "true" : "false") << endl;

    cout << "\n--- Оператори ++ та -- ---" << endl;
    Complex p(2.0, 3.0);
    cout << "До:        " << p << endl;
    ++p; cout << "Після ++p: " << p << endl;
    --p; cout << "Після --p: " << p << endl;
    p++; cout << "Після p++: " << p << endl;
    p--; cout << "Після p--: " << p << endl;

    cout << "\n--- operator string() ---" << endl;
    string s = (string)c2;
    cout << s << endl;

    cout << "\n--- Масив об'єктів ---" << endl;
    Complex arr[3];
    arr[0] = Complex(1.0, 1.0);
    arr[1] = Complex(2.0, -3.0);
    arr[2] = Complex(0.0, 5.0);
    for (int i = 0; i < 3; i++)
        cout << "arr[" << i << "] = " << arr[i] << endl;

    cout << "\n--- Введення з клавіатури ---" << endl;
    Complex input;
    cin >> input;
    cout << "Зчитано: " << input << endl;

    return 0;
}


