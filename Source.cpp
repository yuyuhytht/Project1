#include <iostream>
#include <cmath>
#include <stdexcept>

class Pair {
private:
    double first;
    double second;

public:
    bool Init(double a, double b) {
        if (a > 0.0 && b > 0.0) {
            first = a;
            second = b;
            return true;
        }
        else {
            return false;
        }
    }

    void Read() {
        double a, b;
        bool input_ok = false;
        while (!input_ok) {
            std::cout << "Введіть катет a: ";
            std::cin >> a;
            std::cout << "Введіть катет b: ";
            std::cin >> b;

            if (Init(a, b)) {
                input_ok = true;
            }
            else {
                std::cerr << "Помилка: Катети мають бути додатніми числами. Спробуйте ще раз." << std::endl;
            }
        }
    }

    void Display() const {
        std::cout << "Прямокутний трикутник:" << std::endl;
        std::cout << "Катет a (first): " << first << std::endl;
        std::cout << "Катет b (second): " << second << std::endl;
        std::cout << "Гіпотенуза: " << hypotenuse() << std::endl;
    }

    double hypotenuse() const {
        return std::sqrt(std::pow(first, 2) + std::pow(second, 2));
    }
};
int main() {
    Pair triangle;
    if (triangle.Init(3.0, 4.0)) {
        std::cout << "Трикутник ініціалізовано значеннями 3.0 та 4.0." << std::endl;
        triangle.Display();
    }
    else {
        std::cout << "Помилка ініціалізації." << std::endl;
    }

    std::cout << "\nСпробуємо ввести нові дані через Read():" << std::endl;
    triangle.Read();
    triangle.Display();

    return 0;
}