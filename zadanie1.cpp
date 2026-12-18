#include <iostream> // Для консольного вывода
#include <fstream>  // Для работы с файловыми потоками std::ifstream
#include <string>   // Для строкового типа std::string

void filterErrors(const std::string& filename) {
    // Открываем файл для чтения
    std::ifstream file(filename);
    // Проверяем, удалось ли открыть файл
    if (!file.is_open()) {
        std::cerr << "Файл " << filename << " не найден!\n";
        return;
    }

    std::string line;
    int lineNum = 0;
    // Читаем файл построчно до конца
    while (std::getline(file, line)) {
        lineNum++;
        // Если в строке найдена подстрока "ERROR", выводим её с номером
        if (line.find("ERROR") != std::string::npos) {
            std::cout << "Строка " << lineNum << ": " << line << "\n";
        }
    }
}

int main() {
    filterErrors("app.log");
    return 0;
}