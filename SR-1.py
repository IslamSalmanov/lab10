def read_notes(filename):
    # Чтение и вывод всех записей
    try:
        with open(filename, "r", encoding="utf-8") as file:
            print("\n--- Содержимое файла ---")
            print(file.read())
    except FileNotFoundError:
        print("Файл не найден")


# Запись строк в режиме добавления 'a'
filename = "notes.txt"
with open(filename, "a", encoding="utf-8") as file:
    while True:
        line = input("Введите строку (пустая — выход): ")
        if not line:
            break
        file.write(line + "\n")

# Вывод всех записей
read_notes(filename)
