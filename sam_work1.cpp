#include <iostream> // Для консольного ввода-вывода
#include <fstream>  // Для работы с файлами std::ifstream и std::ofstream
#include <string>   // Для строкового типа std::string

// Функция добавления строки в конец файла (режим std::ios::app)
void addNote(const std::string& filename, const std::string& text) {
    std::ofstream file(filename, std::ios::app);
    if (!file.is_open()) {
        std::cerr << "Ошибка открытия файла для записи!\n";
        return;
    }
    file << text << "\n";
}

// Функция чтения и вывода всех записей из файла
void readNotes(const std::string& filename) {
    std::ifstream file(filename);
    if (!file.is_open()) {
        std::cerr << "Файл не найден!\n";
        return;
    }

    std::cout << "\n--- Все заметки ---\n";
    std::string line;
    while (std::getline(file, line)) {
        std::cout << line << "\n";
    }
}

int main() {
    std::string note;
    std::cout << "Введите текст заметки: ";
    std::getline(std::cin, note);

    addNote("notes.txt", note);
    readNotes("notes.txt");

    return 0;
}
