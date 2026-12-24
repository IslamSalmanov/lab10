import random

# Создание файла со случайными числами
with open("numbers.txt", "w", encoding="utf-8") as f:
    for _ in range(10):
        f.write(str(random.randint(1, 100)) + "\n")

# Чтение чисел из файла
numbers = []
with open("numbers.txt", "r", encoding="utf-8") as f:
    for line in f:
        numbers.append(float(line.strip()))

# Вычисления и запись результата
s = sum(numbers)
sr = s / len(numbers)
with open("result.txt", "w", encoding="utf-8") as f:
    f.write(f"Сумма: {s}\n")
    f.write(f"Среднее: {sr}\n")
print("Результат записан в result.txt")
