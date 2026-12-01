#include <clocale>
//todo test #include <iostream>

// using namespace std;

// int main() {
//     cout << "Hello World!" << endl;
//     return 0;
// }

//todo #include <iostream>

// using namespace std;

// int main() {
//     int a = 1;
//     switch (a) {
//         case 1:
//             a++;
//         case 2:
//             a++;
//         case 3:
//             ++a;
//     }
//     cout << "a=" << a;
// }

//todo #include <iostream>

// using namespace std;

// int main() {
//     int n;
//     cin >> n;
//     int p = 0;
//     int z = n;
//     for (int i = 1; i <= n; ++i) {
//         for (int j = 1; j <= p; ++j) {
//                 cout << ' ';
//             }
//         p = p + 1; 

//         for (int j = 1; j <= z; ++j) {
//             cout << '*';
//         }
//         z = z - 1; 
            
//         cout << endl;
//     }
//     return 0;
// }

//todo #include <iostream>
// using namespace std;
// int main() {
//     int a = 10;
//     int b = 20;
//     int& r = a;

//     r = b;
//     r++;
//     cout << a << " " << b;

//     return 0;
// }

//todo #include <iostream>
// using namespace std;
// int main() {
//     int a = 12;
//     int* ptr = &a;
//     int copy = *ptr;

//     (*ptr)++;
//     cout << a << " " << copy;
    
//     return 0;
// }

//todo #include <iostream>
// using namespace std;
// int main() {
//     int a = 4, b = 9;
//     int* p = &a;
//     int* q = p;
//     int& r = *p;
//     p = &b;
//     *q += *p;
//     *p = r - 3;
//     q = p;
//     *q += r;
//     cout << a << " " << b << " " << r;
// }

//todo #include <iostream>
// using namespace std;
// int main() {
//     int a = 5, b = 8;
//     int& r = a;
//     int& s = a;
//     int copy = a;
//     r = b;
//     s += 2;
//     b = copy;
//     cout << a << " " << b << " " << r << " " << s << " " << copy;
    
//     return 0;
// }

//todo
// #include <iostream>
// using namespace std;
// int main() {
//     int a = 2, b = 5, c = 8;
//     int* p = &a;
//     int& r = a;
//     int copy = *p;
//     *p = b;
//     p = &c;
//     r = *p;
//     *p = b + copy;
//     p = &b;
//     *p = r - copy;
//     r++;
//     cout << a << " " << b << " " << c << " " << copy;
// }

//todo равнобедренный треугольник #include <iostream>

// using namespace std;

// int main() {
//     int n;
//     cin >> n;
//     int p = n - 1;
//     int z = 1;
//     for (int i = 1; i <= n; ++i) {
//         for (int j = 1; j <= p; ++j) {
//                 cout << ' ';
//             }
//         p = p - 1; 

//         for (int j = 1; j <= z; ++j) {
//             cout << '*';
//         }
//         z = z + 2; 
            
//         cout << endl;
//     }
//     return 0;
// }

//todo Сумма чисел #include <iostream> 

// using namespace std;

// int main() {
//     int i = 1, n, s = 0, p;
//     cin >> n;
//     while (i <= n) 
//     {
//         p = 1;
//         int j = 1;

//         while (j <= 2 * i) 
//         {
//             p *= j;
//             j += 1;
//         }

//         s += p;
//         i += 1;
//     }
//     cout << s;
//     return 0;
// }

//todo РАВНОБЕДРЕННЫЙ ТРЕУГОЛЬНИК ВВЕРХ
// #include <iostream>

// using namespace std;

// int main() {
//     int n;
//     cin >> n;

//     int p = n - 2;

//     for (int i = 1; i <= n; ++i) {
//         if (i == 1 || i == n) {
//             for (int j = 1; j <= n; ++j) {
//                 cout << "*";
//             }
//         }

//         else {
//             cout << " ";

//             for (int j = 1; j <= p; ++j) {
//                 cout << " ";
//             }

//             cout << "*";
            
//         }

//         cout << endl;
//     }
//     return 0;
// }

//todo разница между size и length
// #include <iostream>
// #include <string>

// using namespace std;

// int main() {
//     string text = "PNIPU";
//     cout << text.size() << "\n"; //? выведет 5
//     cout << text.length() << "\n"; //? выведет 5
//     return 0;
// }

//todo Задача на проверку строки
// #include <iostream>
// #include <string>
// #include <clocale>

// using namespace std;

// int main() {
//     setlocale(LC_ALL, "Russian.UTF8");

//     string word;
//     cout << "Введите слово (латиницей): ";
//     cin >> word;

//     //todo проверка
//     if (word.length() > 5) {
//         word.replace(0, 1, "x");
//     } else {
//         word.replace(word.length() - 1, 1, "x");
//     }

//     cout << "Результат: ";
//     for (int i = word.length() - 1; i >= 0; i--) { //? вывод слова справа налево
//         cout << word[i];
//     }
//     cout << endl;

//     return 0;
// }

// //todo переворот массива с симметричной формулой для номеров
// #include <iostream>
// #include <clocale>

// using namespace std;

// int main() {
//     setlocale(LC_ALL, "Russian.UTF8");

//     int n;
//     cout << "Введите размер массива: ";
//     cin >> n;

//     int a[100];

//     cout << "Введите элементы: ";
//     for (int i = 0; i < n; i++) {
//         cin >> a[i];
//     }

//     for (int i = 0; i < n / 2; i++) {
//         int temp = a[i];
//         a[i] = a[n - i - 1];
//         a[n - i - 1] = temp;
//     }

//     cout << "Результат: ";
//     for (int i = 0; i < n; i++) {
//         cout << a[i] << " ";
//     }

//     return 0;
// }

// //todo перевернуть массив от индекса p до индекса с номером g
// #include <iostream>
// #include <clocale>

// using namespace std;

// int main() {
//     setlocale(LC_ALL, "Russian.UTF8");

//     int n;
//     cout << "Введите размер массива: ";
//     cin >> n;

//     int a[100];

//     cout << "Введите элементы: ";
//     for (int i = 0; i < n; i++) {
//         cin >> a[i];
//     }

//     int g, p;
//     cout << "Введите начальные индексы (p -> g) :";
//     cin >> p >> g;

//     int i = p;
//     while (i < g) {
//         int temp = a[i];
//         a[i] = a[g];
//         a[g] = temp;

//         i++;
//         g--;
//     }
    
//     cout << "Результат: ";
//     for (int i = 0; i < n; i++) {
//         cout << a[i] << " ";
//     }

//     return 0;
// }

// todo сдвинуть элементы массива влево в k раз
// #include <iostream>
// #include <clocale>

// using namespace std;

// int main() {
//     setlocale(LC_ALL, "Russian.UTF8");

//     int n;
//     cout << "Введите размер массива: ";
//     cin >> n;

//     int a[100];

//     cout << "Введите элементы: ";
//     for (int i = 0; i < n; i++) {
//         cin >> a[i];
//     }

//     int k;
//     cout << "На сколько позиций сдвинуть влево: ";
//     cin >> k;

//     for (int step = 0; step < k; step++) {
//         int first = a[0];
//         for (int i = 0; i < n - 1; i++) {
//             a[i] = a[i + 1];
//         }

//         a[n - 1] = first;
//     }

//     cout << "Массив после сдвига: ";
//     for (int i = 0; i < n; i++) {
//         cout << a[i] << " ";
//     }
//     cout << endl;

//     return 0;
// }

//todo Если четный, то сумма правого и левого записывается в эту ячейку
/* Если четный, то сумма правого и левого записывается в эту ячейку */
// #include <iostream>

// using namespace std;

// int main() {
//     const int MAX_SIZE = 1000;
//     int arr[MAX_SIZE];
//     int result[MAX_SIZE];

//     int n;
//     cout << "Введите количество элементов (не больше " << MAX_SIZE << "): ";
//     cin >> n;

//     // Проверка на корректность размера
//     if (n <= 0 || n > MAX_SIZE) {
//         cout << "Некорректный размер массива." << endl;
//         return 1;
//     }

//     cout << "Введите элементы массива: ";
//     for (int i = 0; i < n; ++i) {
//         cin >> arr[i];
//         result[i] = arr[i]; // Сразу копируем значение в массив
//     }

//     // Проходим от второго элемента (индекс 1) до предпоследнего (индекс n - 2)
//     for (int i = 1; i < n - 1; ++i) {
//         if (arr[i] % 2 == 0) {
//             result[i] = arr[i - 1] + arr[i + 1];
//         }
//     }

//     cout << "Результат: ";
//     for (int i = 0; i < n; ++i) {
//         cout << result[i] << " ";
//     }
//     cout << endl;

//     return 0;
// }


//todo
/* В двумерном массиве необходимо: все элементы выше главной и побочной диагонали заменить нулями, 
а все что ниже единицами и вывести в консоль */

//todo В МАТРИЦЕ ВСЕ ЭЛЕМЕНТЫ ВЫШЕ ГЛАВНОЙ И ПОБОЧНОЙ ДИАГОНАЛИ ЗАМЕНИТЬ 0, ВСЕ ЧТО НИЖЕ 1
// #include <iostream>
// #include <cstdlib> //? рандомные данные для матрицы
// #include <ctime> //? рандомные данные для матрицы
// #include <iomanip> //?setw(3) set width (ширина)
// #include <clocale>

// using namespace std;

// int main() {
//     setlocale(LC_ALL, "Russian.UTF8");
//     srand(time(0));

//     const int max_n = 50;
//     int matrix[max_n][max_n];
//     int n;

//     cout << "Введите размер квадратной матрицы (от 2 до " << max_n << "): ";
//     cin >> n;

//     if (n < 2 || n > max_n) {
//         cout << "Ошибка: размер должен юыть от 2 до " << max_n << ".\n";
//         return 1;
//     }

//     //? заполнение матрицы случайными числами
//     cout << "\nИсходная матрица:\n";
//     for (int i = 0; i < n; ++i) {
//         for (int j = 0; j < n; ++j) {
//             matrix[i][j] = 2 + rand() % 8;
//             cout << setw(3) << matrix[i][j];
//         }
//         cout << "\n";
//     }

//     //? преобразование элементов матрицы
//     for (int i = 0; i < n; ++i) {
//         for (int j = 0; j < n; ++j) {
//             //! выше главной и побочной диагонали
//             if (i < j && i + j < n - 1) {
//                 matrix[i][j] = 0;
//             //! остальные три треугольника 1
//             } else {
//                 matrix[i][j] = 1;   
//             }
//         }
//     }

//     cout << "\nПреобразованная матрица:\n";
//     for (int i = 0; i < n; ++i) {
//         for (int j = 0; j < n; ++j) {
//             cout << setw(3) << matrix[i][j];
//         }
//         cout << "\n";
//     }

//     return 0;
// }

//todo Если правы или левый то = 0(крайние), заменяем их на 0
/* Если правы или левый то = 0(крайние), заменяем их на 0 */

// #include <iostream>

// using namespace std;

// int main() {
//     const int MAX_SIZE = 1000;
//     int arr[MAX_SIZE];
//     int result[MAX_SIZE];

//     int n;
//     cout << "Введите количество элементов (не больше " << MAX_SIZE << "): ";
//     cin >> n;

//     if (n <= 0 || n > MAX_SIZE) {
//         cout << "Некорректный размер массива." << endl;
//         return 1;
//     }

//     cout << "Введите элементы массива: ";
//     for (int i = 0; i < n; ++i) {
//         cin >> arr[i];
//         result[i] = arr[i];
//     }

//     // Обрабатываем внутренние элементы (от 1 до n - 2)
//     for (int i = 1; i < n - 1; ++i) {
//         if (arr[i] % 2 == 0) {
//             result[i] = arr[i - 1] + arr[i + 1];
//         }
//     }

//     // Заменяем крайние элементы (левый и правый) на 0
//     result[0] = 0;
//     result[n - 1] = 0;

//     cout << "Результат: ";
//     for (int i = 0; i < n; ++i) {
//         cout << result[i] << " ";
//     }
//     cout << endl;

//     return 0;
// }

//todo  Динамический массив заполнить случайными значениями
/*  Динамический массив заполнить случайными значениями */

// #include <iostream>
// #include <cstdlib>
// #include <ctime>

// using namespace std;

// int main() {
//     srand(time(0));

//     int n;
//     cout << "Введите размер массива: ";
//     cin >> n;

//     if (n <= 0) {
//         cout << "Размер массива должен быть больше нуля." << endl;
//         return 1;
//     }

//     // Выделяем память под два динамических массива
//     int* arr = new int[n];
//     int* result = new int[n];

//     // Заполняем исходный массив случайными числами от 1 до 20
//     cout << "Исходный массив: ";
//     for (int i = 0; i < n; ++i) {
//         arr[i] = rand() % 20 + 1;
//         result[i] = arr[i];
//         cout << arr[i] << " ";
//     }
//     cout << endl;

//     // Если элемент четный, записываем сумму левого и правого соседей
//     for (int i = 1; i < n - 1; ++i) {
//         if (arr[i] % 2 == 0) {
//             result[i] = arr[i - 1] + arr[i + 1];
//         }
//     }

//     // Заменяем крайние элементы (левый и правый) на 0
//     result[0] = 0;
//     result[n - 1] = 0;

//     cout << "Результат:       ";
//     for (int i = 0; i < n; ++i) {
//         cout << result[i] << " ";
//     }
//     cout << endl;

//     // Освобождаем выделенную динамическую память
//     delete[] arr;
//     delete[] result;

//     return 0;
// }