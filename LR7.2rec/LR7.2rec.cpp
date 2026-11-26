//заповнити матрицю 4×4 випадковими числами та виконати її транспонування рекурсивним способом без створення додаткової матриці.
#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;

void fillMatrix(int a[][4], int n, int k = 0);
void printMatrix(int a[][4], int n, int k = 0);
void transpose(int a[][4], int n, int i = 0, int j = 1);

#ifndef UNIT_TEST
int main()
{
    const int n = 4;
    int a[n][n];

    srand(time(0));

    fillMatrix(a, n);

    cout << "Original matrix:\n";
    printMatrix(a, n);

    transpose(a, n);

    cout << "Transposed matrix:\n";
    printMatrix(a, n);

    return 0;
}
#endif

void fillMatrix(int a[][4], int n, int k)
{
    if (k == n * n)
        return;

    a[k / n][k % n] = rand() % 19 - 9;

    fillMatrix(a, n, k + 1);
}

void printMatrix(int a[][4], int n, int k)
{
    if (k == n * n)
        return;

    cout << setw(5) << a[k / n][k % n];

    if (k % n == n - 1)
        cout << endl;

    printMatrix(a, n, k + 1);
}

void transpose(int a[][4], int n, int i, int j)
{
    if (i >= n - 1)
        return;

    if (j == n)
    {
        transpose(a, n, i + 1, i + 2);
        return;
    }

    int temp = a[i][j];
    a[i][j] = a[j][i];
    a[j][i] = temp;

    transpose(a, n, i, j + 1);
}