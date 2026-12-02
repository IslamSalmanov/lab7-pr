#include <iostream>
#include <vector>
#include <tuple>
#include <iomanip>
#include <string>
#include <numeric>

int main() {
    std::vector<std::tuple<std::string, int, double>> st = {
        {"Иван", 25, 4.5},
        {"Мария", 22, 4.85},
        {"Пётр", 30, 4.2},
        {"Анна", 20, 4.95},
    };

    // Заголовок
    std::cout << std::left << std::setw(10) << "Имя"
              << std::right << std::setw(8) << "Возраст"
              << std::setw(8) << "Балл" << "\n";
    std::cout << std::string(28, '-') << "\n";

    // Данные
    std::cout << std::fixed << std::setprecision(2);
    double sb = 0;

    for (const auto& [n, a, b] : st) {
        std::cout << std::left << std::setw(10) << n
                  << std::right << std::setw(8) << a
                  << std::setw(8) << b << "\n";
        sb += b;
    }

    // Итого
    std::cout << std::string(28, '-') << "\n";
    double srb = sb / st.size();
    std::cout << std::left << std::setw(10) << "Средний балл"
              << std::right << std::setw(8) << ""
              << std::setw(8) << srb << "\n";

    return 0;
}