// Counter1.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <string>
#include <limits>  // для std::numeric_limits

class Counter {
private:
    int value;

public:
    Counter() : value(1) {}
    Counter(int initialValue) : value(initialValue) {}

    void increment() { value++; }
    void decrement() { value--; }
    int getValue() const { return value; }
};

int main() {
    setlocale(LC_ALL, "Rus");
    std::string userInput;
    int initialValue;

    std::cout << "Вы хотите указать начальное значение счётчика? Введите да или нет: ";
    std::cin >> userInput;

    Counter counter;

    if (userInput == "yes" || userInput == "Yes") {
        // Очищаем буфер ввода от оставшегося символа '\n'
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        std::cout << "Введите начальное значение счётчика: ";  // Теперь эта строка будет выведена
        std::cin >> initialValue;

        // Проверяем, что ввод корректен
        if (std::cin.fail()) {
            std::cerr << "Ошибка: введено не число!" << std::endl;
            return 1;
        }

        counter = Counter(initialValue);
    }

    char command;
    std::cout << "Введите команду ('+', '-', '=' или 'x'): " << std::endl;

    while (true) {
        std::cin >> command;

        switch (command) {
        case '+':
            counter.increment();
            break;
        case '-':
            counter.decrement();
            break;
        case '=':
            std::cout << counter.getValue() << std::endl;
            break;
        case 'x':
            std::cout << "До свидания!" << std::endl;
            return 0;
        default:
            std::cout << "Неизвестная команда. Используйте: '+', '-', '=' или 'x'." << std::endl;
        }
    }

    return 0;
}
    
    
// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
