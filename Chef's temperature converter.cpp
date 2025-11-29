// ?? Problem Title: Chef’s Temperature Converter
//
// ?? Problem Story:
// Chef Rohan is preparing a special recipe that needs the oven temperature in Fahrenheit,
// but his thermometer only shows Celsius readings.
//
// He needs your help to convert the temperature from Celsius to Fahrenheit
// so that his dish cooks perfectly.
//
// Can you write a program to help Chef Rohan convert Celsius to Fahrenheit?
//
// ?? Task:
// Write a program that takes a temperature in Celsius as input
// and prints the equivalent temperature in Fahrenheit.
//
// ?? Input Format:
// The input contains a single floating-point or integer number C — the temperature in Celsius.
//
// ?? Output Format:
// Print the temperature in Fahrenheit rounded to 2



#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double C;
    cin >> C;

    double F = (C * 9.0 / 5.0) + 32;

    cout << fixed << setprecision(2);
    cout << "Temperature in Fahrenheit = " << F;

    return 0;
}
