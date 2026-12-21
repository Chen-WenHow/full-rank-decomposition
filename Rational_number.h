#ifndef _Rational_number_h
#define _Rational_number_h

class Rational_number {
friend class Linear_algebra;

private:
    int numerator; // 分子
    int denominator; // 分母
    void ReductFraction(); // 分数化简函数
public:
    void create(int n = 0, int d = 1); // 赋值函数
    void add(const Rational_number &r1, const Rational_number &r2); // 加法函数
    void multiply(const Rational_number &r1, const Rational_number &r2); // 乘法函数
    void print(); // 输出函数
};
#endif // _Rational_number_h