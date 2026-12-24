def filterr(filename: str) -> None:
    try:
        # Открываем файл на чтение
        with open(filename, "r", encoding="utf-8") as file:
            # Проходим по каждой строке в файле
            for line_num, line in enumerate(file, 1):
                # Ищем строку с ошибкой
                if "ERROR" in line:
                    # Выводим номер строки и саму ошибку
                    print(f"Строка {line_num}: {line.strip()}")
    # Срабатывает если нет такого файлика
    except FileNotFoundError:
        print(f"Файл {filename} не найден!")


# Пример использования функции
n = input("Введите название файла: ")
print(filterr(n))
