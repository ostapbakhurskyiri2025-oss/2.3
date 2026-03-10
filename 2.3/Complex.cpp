#include "Complex.h"
#include <sstream>
#include <cmath>
using namespace std;


bool Complex::setX(double value) {
    x = value;
    return true;
}

bool Complex::setY(double value) {
    y = value;
    return true;
}


Complex::Complex() : x(0.0), y(0.0) {}

Complex::Complex(double x_val, double y_val) {
    setX(x_val);
    setY(y_val);
}

Complex::Complex(const Complex& other) : x(other.x), y(other.y) {}

Complex::~Complex() {}


Complex::operator string() const {
    stringstream sout;
    sout << "(" << x << (y >= 0 ? " + " : " - ") << fabs(y) << "i)";
    return sout.str();
}


Complex& Complex::operator=(const Complex& other) {
    if (this != &other) {
        x = other.x;
        y = other.y;
    }
    return *this;
}

Complex& Complex::operator++() {
    ++x;
    return *this;
}

Complex& Complex::operator--() {
    --x;
    return *this;
}


Complex Complex::operator++(int) {
    Complex tmp(*this);
    ++y;
    return tmp;
}

Complex Complex::operator--(int) {
    Complex tmp(*this);
    --y;
    return tmp;
}


Complex operator+(const Complex& a, const Complex& b) {
    Complex t;
    t.x = a.x + b.x;
    t.y = a.y + b.y;
    return t;
}


Complex operator*(const Complex& a, const Complex& b) {
    Complex t;
    t.x = a.x * b.x - a.y * b.y;
    t.y = a.x * b.y + b.x * a.y;
    return t;
}


bool operator==(const Complex& a, const Complex& b) {
    return (a.x == b.x) && (a.y == b.y);
}


ostream& operator<<(ostream& out, const Complex& obj) {
    out << string(obj);
    return out;
}

istream& operator>>(istream& in, Complex& obj) {
    double x_val, y_val;
    cout << "Введіть дійсну частину (x): ";
    in >> x_val;
    cout << "Введіть уявну частину (y): ";
    in >> y_val;
    obj.setX(x_val);
    obj.setY(y_val);
    return in;
}