#include <iostream> // Для консольного вывода
#include <fstream>  // Для чтения и записи файлов
#include <string>   // Для строкового типа std::string

int main() {
    // Открываем исходный лог-файл для чтения
    std::ifstream inFile("app.log");
    if (!inFile.is_open()) {
        std::cerr << "Ошибка: файл app.log не найден!\n";
        return 1;
    }

    // Открываем новый файл errors.log для записи отфильтрованных строк
    std::ofstream outFile("errors.log");
    if (!outFile.is_open()) {
        std::cerr << "Ошибка создания файла errors.log!\n";
        return 1;
    }

    std::string line;
    // Читаем исходный лог построчно
    while (std::getline(inFile, line)) {
        // Если в строке есть слово "ERROR", записываем её в новый файл
        if (line.find("ERROR") != std::string::npos) {
            outFile << line << "\n";
        }
    }

    std::cout << "Строки с ошибками успешно сохранены в errors.log\n";
    return 0;
}
