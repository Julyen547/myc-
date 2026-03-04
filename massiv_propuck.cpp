#include <iostream>
#include <iomanip>
#include <cmath>
// #include <stdlib.h>
// #include <stdio.h>

using namespace std;

int main() {

    int matrix1[2][2]{ {1,2}, {3,4} };
	int matrix2[2][2]{ {5,6},{7,8} };
	int matrix3[2][2]{};
	// // Сложение матриц
	// for (int i = 0; i < 2; i++)
	// 		for (int j = 0; j < 2; j++)
	// 			matrix3[i][j] = matrix1[i][j] + matrix2[i][j];


	int matrix4[2][2]{};
    // Умнижение матрицы на матрицу
	// for (int i = 0; i < 2; i++)
	// 	for (int j = 0; j < 2; j++)
	// 		for (int t = 0; t < 2; t++)
	// 			matrix4[i][j] += matrix1[i][t] * matrix2[t][j];

	// for (int i = 0; i < size(matrix3); i++)
	// {
	// 	for (int j = 0; j < size(matrix3[i]); j++)
	// 		cout << matrix3[i][j] << " ";
	// 	cout << endl;
	// }

    // вывод матрицы на экран
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++)
            cout << matrix1[j][i] << " ";
     }

}