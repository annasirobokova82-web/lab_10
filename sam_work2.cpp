#include <iostream> // Для вывода сообщений в консоль
#include <fstream>  // Для чтения и записи файлов
#include <vector>   // Контейнер std::vector для хранения чисел
#include <numeric>  // Алгоритм std::accumulate для подсчёта суммы

int main() {
    // Открываем входной файл numbers.txt
    std::ifstream inFile("numbers.txt");
    if (!inFile.is_open()) {
        std::cerr << "Ошибка: файл numbers.txt не найден!\n";
        return 1;
    }

    std::vector<double> numbers;
    double num;
    // Считываем все числа из файла
    while (inFile >> num) {
        numbers.push_back(num);
    }
    inFile.close();

    if (numbers.empty()) {
        std::cerr << "Файл пуст!\n";
        return 1;
    }

    // Вычисляем сумму и среднее арифметическое
    double sum = std::accumulate(numbers.begin(), numbers.end(), 0.0);
    double average = sum / numbers.size();

    // Открываем result.txt для записи результата
    std::ofstream outFile("result.txt");
    if (!outFile.is_open()) {
        std::cerr << "Ошибка создания файла result.txt!\n";
        return 1;
    }

    outFile << "Сумма: " << sum << "\n";
    outFile << "Среднее арифметическое: " << average << "\n";
    outFile.close();

    std::cout << "Результаты успешно записаны в result.txt\n";
    return 0;
}
