in_file = input("Введите имя лог-файла: ")
out_file = "errors.txt"

try:
    with open(in_file, "r", encoding="utf-8") as fin, open(
        out_file, "w", encoding="utf-8"
    ) as fout:
        # Чтение исходного файла построчно
        for line in fin:
            # Проверка, содержится ли подстрока "ERROR" в текущей строке
            if "ERROR" in line:
                # Если найдена, записывает эту строку целиком в новый файл errors.txt
                fout.write(line)
    # Сообщаем пользователю об успешном завершении фильтрации
    print(f"Ошибки записаны в {out_file}")
except FileNotFoundError:
    # Срабатывает, если исходный лог-файл с указанным именем не существует
    print("Файл не найден")
