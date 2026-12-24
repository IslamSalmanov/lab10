def analyze_grades(filename):
    # Чтение файла с оценками
    grades = []
    otl = []
    try:
        with open(filename, "r", encoding="utf-8") as file:
            for line in file:
                line = line.strip()
                if not line:
                    continue
                # Разделение строки по запятой на ФИО и оценку
                parts = line.split(",")
                # Если в строке меньше двух частей (нет запятой), пропускает её
                if len(parts) < 2:
                    continue
                name = parts[0].strip()
                # Преобразование второй части в вещественное число (оценку)
                try:
                    grade = float(parts[1].strip())
                    grades.append(grade)
                    # Если оценка равна 5, сохраняет ФИО в список отличников
                    if grade == 5:
                        otl.append(name)
                except ValueError:
                    print(f"Ошибочное значение: {line}")
    except FileNotFoundError:
        print("Файл не найден")
        return
    if not grades:
        print("Нет данных")
        return
    # Вычисления и вывод
    avg = sum(grades) / len(grades)
    print(f"Средний балл группы: {avg:.2f}")
    print("Отличники:")
    for name in otl:
        print(name)


# Ввод имени файла и запуск
file = input("Введите файл: ")
analyze_grades(file)
