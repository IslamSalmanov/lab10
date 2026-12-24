import csv

# Словарь для хранения оценок каждого студента
grades = {}
try:
    with open("grades.csv", "r", encoding="utf-8") as f:
        reader = csv.reader(f)
        # Перебор каждой строки в файле
        for row in reader:
            # Если в строке меньше 3 элементов, пропускает её
            if len(row) < 3:
                continue
            # Берет только ФИО
            name = row[0].strip()
            try:
                # Берет оценку и переводит в веществнное число
                grade = float(row[2].strip())
                # Добавляет имя с его баллами
                grades.setdefault(name, []).append(grade)
            except ValueError:
                continue
except FileNotFoundError:
    print("Файл не найден")

# Вывод среднего балла для каждого студента
for name, vals in grades.items():
    sr = sum(vals) / len(vals)
    print(f"{name}: {sr:.2f}")
