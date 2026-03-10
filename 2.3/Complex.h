#pragma once
#include <iostream>
#include <string>
using namespace std;

class Complex
{
private:
    double x;   
    double y;  

public:
    double getX() const { return x; }
    double getY() const { return y; }


    bool setX(double value);
    bool setY(double value);

    Complex();
    Complex(double x_val, double y_val);
    Complex(const Complex& other);
    ~Complex();

    operator string() const;

    Complex& operator=(const Complex& other);
    Complex& operator++();     
    Complex& operator--();     
    Complex  operator++(int);  
    Complex  operator--(int);  

    friend Complex operator+(const Complex& a, const Complex& b);   
    friend Complex operator*(const Complex& a, const Complex& b);   
    friend bool    operator==(const Complex& a, const Complex& b);  
    friend ostream& operator<<(ostream& out, const Complex& obj);
    friend istream& operator>>(istream& in, Complex& obj);
};
