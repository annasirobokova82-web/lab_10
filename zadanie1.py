def filter_errors(filename: str) -> None:
    try:
        # Открываем файл в режиме чтения с кодировкой UTF-8 через контекстный менеджер
        with open(filename, "r", encoding="utf-8") as file:
            # Перебираем строки с нумерацией, начиная с 1
            for line_num, line in enumerate(file, 1):
                # Проверяем наличие подстроки ERROR в текущей строке
                if "ERROR" in line:
                    # Выводим номер строки и её содержимое без лишнего переноса
                    print(f"Строка {line_num}: {line.strip()}")
    except FileNotFoundError:
        # Обрабатываем случай, если указанный файл отсутствует
        print(f"Файл {filename} не найден!")

# Использование
filter_errors("app.log")