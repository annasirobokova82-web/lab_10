#include <iostream> // Для консольного вывода
#include <fstream>  // Для чтения CSV-файла
#include <sstream>  // Для разбиения строки по запятым (std::stringstream)
#include <string>   // Для работы со строками
#include <map>      // Словарь для группировки оценок по ФИО
#include <vector>   // Вектор оценок каждого студента
#include <numeric>  // Для std::accumulate

int main() {
    std::ifstream file("grades.csv");
    if (!file.is_open()) {
        std::cerr << "Ошибка: файл grades.csv не найден!\n";
        return 1;
    }

    std::string line;
    // Пропускаем первую строку с заголовками (ФИО,Предмет,Оценка)
    std::getline(file, line);

    // Словарь: ФИО -> список оценок
    std::map<std::string, std::vector<double>> studentGrades;

    while (std::getline(file, line)) {
        if (line.empty()) continue;

        std::stringstream ss(line);
        std::string name, subject, gradeStr;

        // Извлекаем поля, разделённые запятой
        std::getline(ss, name, ',');
        std::getline(ss, subject, ',');
        std::getline(ss, gradeStr);

        // Преобразуем оценку в число и сохраняем в словарь
        studentGrades[name].push_back(std::stod(gradeStr));
    }

    std::cout << "Средний балл студентов:\n";
    for (const auto& [name, grades] : studentGrades) {
        double sum = std::accumulate(grades.begin(), grades.end(), 0.0);
        double avg = sum / grades.size();
        std::cout << name << ": " << avg << "\n";
    }

    return 0;
}
