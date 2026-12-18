def analyze_numbers(filename: str) -> dict:
    numbers = []
    try:
        # Открываем файл с числами для чтения
        with open(filename, "r", encoding="utf-8") as file:
            for line in file:
                try:
                    # Преобразуем очищенную от пробелов строку в число с плавающей точкой
                    num = float(line.strip())
                    numbers.append(num)
                except ValueError:
                    # Пропускаем строки, которые не являются числами
                    print(f"Пропущено некорректное значение: {line.strip()}")
    except FileNotFoundError:
        return {"error": "Файл не найден"}

    # Если ни одного корректного числа не нашлось, возвращаем сообщение
    if not numbers:
        return {"error": "Нет корректных чисел"}

    # Возвращаем словарь с вычисленной статистикой
    return {
        "sum": sum(numbers),
        "average": sum(numbers) / len(numbers),
        "max": max(numbers),
        "min": min(numbers)
    }

print(analyze_numbers("numbers.txt"))
