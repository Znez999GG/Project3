
#include <iostream>
#include <Windows.h>
#include <ctime>
int main() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    srand(time(0));

    const int n = 10;
    int a[n];

    for (int i = 0; i < n; i++)
    {
        a[i] = rand() % 21 - 10;
        std::cout << a[i] << " ";
    }
    std::cout << "\n";

    int b = a[0];
    int c = a[0];

    for (int i = 1; i < n; i++)
    {
        if (a[i] < b) b = a[i];
        if (a[i] > c) c = a[i];
    }

    std::cout << "Min: " << b << "\n";
    std::cout << "Max: " << c << "\n";
    ////////////////////////////////////////////////////////////////////////////////////////
    int d;
    std::cout << "Введите начало и конец диапазона от 0 до 9\n";
    std::cin >> b >> c;
    std::cout << "Введите число: ";
    std::cin >> d;
    int s = 0;
    if (b < 0 || c >= n || b > c)
    {
        std::cout << "Error\n";
        
    }
    else
    {
        for (int i = b; i <= c; i++)
        {
            if (a[i] < d)
            {
                s += a[i];
            }
        }
    }



    std::cout << "сумма" << s << "\n";
    ////////////////////////////////////////////////////////////////////////////////
    const int h = 12;
    int a3[h];

    for (int i = 0; i < h; i++)
    {
        std::cout << "Введите прибыль за " << i+1 << " месяц\n";
        std::cin >> a3[i];
    }

    int b3, c3; 
    std::cout << "Введите диапазон от 1 до 12 ";
    std::cin >> b3 >> c3;

    if (b3 < 1 || c3 > h || b3 > c3)
    {
        std::cout << "Error\n";
        return 0;
    }

    int d3 = b3 - 1; 
    int e3 = b3 - 1; 

    for (int i = b3 - 1; i < c3; i++)
    {
        if (a3[i] > a3[d3]) d3 = i;
        if (a3[i] < a3[e3]) e3 = i;
    }

    std::cout << "Max месяц: " << d3 + 1 << "\n";
    std::cout << "Min месяц: " << e3 + 1 << "\n";
    return 0;
}
