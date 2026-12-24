def numb(filename):
    # Чтение чисел из файла
    numbers = []
    try:
        with open(filename, "r", encoding="utf-8") as file:
            for line in file:
                try:
                    num = float(line.strip())
                    numbers.append(num)
                except ValueError:
                    print(f"Ошибочное значение: {line.strip()}")
    except FileNotFoundError:
        return {"error": "Файл не найден"}
    if not numbers:
        return {"error": "Нет чисел"}
    # Вычисления
    return {
        "Сумма": sum(numbers),
        "Среднее": sum(numbers) / len(numbers),
        "Максимальное": max(numbers),
        "Минимальное": min(numbers),
    }


# Ввод имени файла и вывод результата
file = input("Введите файл: ")
print(numb(file))
