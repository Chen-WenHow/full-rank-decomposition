#include "Rational_number.h"
#include<iostream>
using namespace std;

void Rational_number::create(int n, int d)
{
    numerator = n;
    denominator = d;
    ReductFraction();
} // 赋值函数，初始化分数，并调用分数化简函数

void Rational_number::ReductFraction()
{
    if(numerator == 0)
    {
        denominator = 1;
        return;
    }
    int gcd = 1;
    int min = abs(numerator) < abs(denominator) ? abs(numerator) : abs(denominator);
    for(int i = 1; i <= min; i++)
    {
        if(numerator % i == 0 && denominator % i == 0)
        {
            gcd = i;
        }
    }
    numerator /= gcd;
    denominator /= gcd;
} // 分数化简函数，计算最大公约数并将分子和分母同时除以最大公约数

void Rational_number::add(const Rational_number &r1, const Rational_number &r2)
{
    numerator = r1.numerator * r2.denominator + r1.denominator * r2.numerator;
    denominator = r1.denominator * r2.denominator;
    ReductFraction();
} // 加法函数

void Rational_number::multiply(const Rational_number &r1, const Rational_number &r2)
{
    numerator = r1.numerator * r2.numerator;
    denominator = r1.denominator * r2.denominator;
    ReductFraction();
} // 乘法函数

void Rational_number::print()
{
    if(denominator == 1)
    {
        cout << numerator;
    }
    else
    {
        cout << numerator << "/" << denominator;
    }
}