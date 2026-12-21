#ifndef _Linear_algebra_h
#define _Linear_algebra_h

#include"Rational_number.h"

class Linear_algebra {
private:
    friend int main();
    int m , n;
    int r;
    Rational_number **matrix; // 矩阵
    Rational_number **RREF; // 行最简型
    void swapRows(int i, int j); // 交换两行
    void scaleRow(int i, Rational_number k); // 将第i行乘以k
    void addRowMul(int i, int j, Rational_number k); // 将第i行乘以k加到第j行
public:
    Linear_algebra(int M, int N);
    void input_matrix(); // 输入并存储矩阵
    void find_RREF(); // 找到A的行最简型C矩阵,以及求出秩r
    void find_L(); // 寻找矩阵L并输出
    void find_R(); // 寻找矩阵R并输出
};
#endif // _Linear_algebra_h