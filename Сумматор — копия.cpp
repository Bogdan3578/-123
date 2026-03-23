#include <windows.h>
#include <iostream>

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    int a;
    int b = 0;
    do
    {
        std::cout << "Введите целое число или число '0', чтобы закончить: \n";
        std::cin >> a;
        b += a;
    } while (a != 0);
    std::cout << "Сумма: " << b;
}
