#include"Linear_algebra.h"
#include"Rational_number.h"
#include<iostream>
using namespace std;

void Linear_algebra::swapRows(int i, int j)
{
    Rational_number *temp = RREF[i];
    RREF[i] = RREF[j];
    RREF[j] = temp;
}

void Linear_algebra::scaleRow(int i, Rational_number k)
{
    for(int j = 0; j < n; j++)
    {
        RREF[i][j].multiply(RREF[i][j],k);
        RREF[i][j].ReductFraction();
    }
}

void Linear_algebra::addRowMul(int i, int j, Rational_number k)
{
    for(int col = 0; col < n; col++)
    {
        Rational_number temp;
        temp.multiply(RREF[i][col],k);
        RREF[j][col].add(RREF[j][col],temp);
        RREF[j][col].ReductFraction();
    }
}

Linear_algebra::Linear_algebra(int M,int N)
{
    m = M;
    n = N;
    matrix = new Rational_number *[m];
    for (int i = 0; i < m; i++)
    {
        matrix[i] = new Rational_number[n];
    }
    RREF = new Rational_number *[m];
    for (int i = 0; i < m; i++)
    {
        RREF[i] = new Rational_number[n];
    }
}

void Linear_algebra::input_matrix()
{
    cout << "Please enter the elements of the matrix." << endl;
    for(int i = 0; i < m; i++)
    {
        for(int j = 0; j < n; j++)
        {
            char c[20];
            cin >> c;
            int num = 0 ,den = 0;
            int tmp = 1;
            int k = 0;
            if(c[0] == '-')
            {
                k++;
                tmp = -1;
            }
            while(c[k] != '/' && c[k] != '\0')
            {
                num = num * 10 + (c[k] - '0');
                k++;
            }
            if(c[k] == '/')
            {
                k++;
                while(c[k] != '\0')
                {
                    den = den * 10 + (c[k] - '0');
                    k++;
                }
            }
            num *= tmp;
            if(den == 0)
            {
                matrix[i][j].create(num);
                RREF[i][j].create(num);
            }
            else
            {
                matrix[i][j].create(num,den);
                RREF[i][j].create(num,den);
            }
        }
    }
}

void Linear_algebra::find_RREF()
{
    r = m;
    for (int i = 0; i < m; i++)
    {
        int need = -1;
        for (int j = i; j < m;j++)
        {
            if(RREF[j][i].numerator != 0)
            {
                need = j;
                break;
            }
        }
        if(need == -1)
        {
            r = i;
            break;
        }
        else
        {
            if(need != i)
            {
                swapRows(i,need);
            }
            Rational_number k;
            k.create(RREF[i][i].denominator,RREF[i][i].numerator);
            scaleRow(i,k);
            for(int j = 0; j < m; j++)
            {
                if(j != i && RREF[j][i].numerator != 0)
                {
                    Rational_number temp;
                    temp.create(-RREF[j][i].numerator,RREF[j][i].denominator);
                    addRowMul(i,j,temp);
                }
            }
        }
    }
}

void Linear_algebra::find_L()
{
    cout << "The matrix L is as follows." << endl;
    for(int i = 0; i < m; i++)
    {
        for(int j = 0; j < r; j++)
        {
            matrix[i][j].print();
            if(j != r - 1)
            {
                cout << " ";
            }
        }
        cout << endl;
    }
}

void Linear_algebra::find_R()
{
    cout << "The matrix R is as follows." << endl;
    for(int i = 0; i < r; i++)
    {
        for(int j = 0; j < n; j++)
        {
            RREF[i][j].print();
            if(j != n - 1)
            {
                cout << " ";
            }
        }
        if(i != r - 1)
        {
            cout << endl;
        }
    }
}