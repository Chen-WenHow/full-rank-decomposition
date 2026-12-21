#include<iostream>
#include"Linear_algebra.h"
using namespace std;

int main()
{
    int M, N;
    cout << "Please enter the number of rows of the matrix." << endl;
    cin >> M;
    cout << "Please enter the number of columns of the matrix." << endl;
    cin >> N;
    Linear_algebra A(M,N);
    A.input_matrix();
    A.find_RREF();
    if(A.r == 0)
    {
        cout << "The matrix is a zero matrix, and the full-rank decomposition does not exist." << endl;
        return 0;
    }
    cout << "The result of the full-rank decomposition of the matrix is as follows." << endl;
    A.find_L();
    A.find_R();
    return 0;
}