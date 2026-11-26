#include <iostream>
#include <cstdlib>
#include <ctime>
#include <iomanip>
#include <clocale>

using namespace std;

//todo 1. Функция выделения памяти и заполнения матрицы случайными числами 
int** createMatrix(int rows, int cols) {
    int** matr = new int*[rows];
    for (int i = 0; i < rows; i++) {
        matr[i] = new int [cols];
        for (int j = 0; j < cols; j++) {
            matr[i][j] = rand() % 90 + 10; //? Двузначные числа от 10 до 99
        }
    }
    return matr;
}

//todo 2. Функция вывода матрицы на экран
void printMatrix(int** matr, int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << setw(4) << matr[i][j];
        }
        cout << endl;
    }
}

//todo 3. Функция удаления строки и столбца
int** removeRowAndCol(int** matr, int rows, int cols, int delRow, int delCol) {
    //todo выделяется память под новую матрицу размером (rows - 1) x (cols - 1)
    int** newMatr = new int*[rows - 1];

    int newI = 0; //? индекс строки для новой матрицы
    for (int i = 0; i < rows; i++) {
        if (i == delRow) continue; //? пропускаем удаляемую строку

        newMatr[newI] = new int[cols - 1];
        int newJ = 0; //? Индекс столбца для новой матрицы

        for (int j = 0; j < cols; j++) {
            if (j == delCol) continue; //? пропускаем удаляемый столбец

            newMatr[newI][newJ] = matr[i][j];
            newJ++;
        }
        newI++;
    }
    return newMatr;
}

//todo 4. Функция освобождения динамической памяти
void deleteMatrix(int** matr, int rows) {
    for (int i = 0; i < rows; i++) {
        delete[] matr[i]; //? удаляем каждую строку
    }
    delete[] matr; //? удаляем массив указателей
}

int main() {
    setlocale(LC_ALL, "Russian.UTF8");
    srand(time(NULL)); //? инициализация генератора случайных чисел

    int rows, cols;
    cout << "Введите количество строк (минимум 2): ";
    cin >> rows;
    cout << "Введите количество столбцов (минимум 2): ";
    cin >> cols;

    if (rows < 2 || cols < 2) {
        cout << "Ошибка: размер матрицы должен быть не меньше 2х2." << endl;
        return 1;
    }

    //todo формируем и выводим исходную матрицу
    int** matrix = createMatrix(rows, cols);
    cout << "\nИсходная матрица \n";
    printMatrix(matrix, rows, cols);

    //todo ввод номеров строки и столбца для удаления
    int delRow, delCol;
    cout << "\nВведите номер строки для удаления (от 1 до " << rows << "): ";
    cin >> delRow;
    cout << "Введите номер столбца для удаления (от 1 до " << cols << "): ";
    cin >> delCol;

    //! проверка корректности ввода
    if (delRow < 1 || delRow > rows || delCol < 1 || delCol > cols) {
        cout << "Ошибка: неверные номера строки и столбца." << endl;
        deleteMatrix(matrix, rows);
        return 1;
    }

    //todo создаем новый массив результат 
    int** resultMatrix = removeRowAndCol(matrix, rows, cols, delRow - 1, delCol - 1);

    cout << "\nМатрица после удаления строки " << delRow << " и столбца " << delCol << ":\n";
    printMatrix(resultMatrix, rows - 1, cols - 1);

    //! освобождаю память обоих динамических массивов
    deleteMatrix(matrix, rows);
    deleteMatrix(resultMatrix, rows - 1);

    return 0;
}