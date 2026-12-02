n = input("Введите текст: ")
a = len(n.split())
print(f"Количество слов: {a}")
k = 0
for i in range(len(n)):
    if n[i] == "," or n[i] == "." or n[i] == "!" or n[i] == "?":
        k += 1
print(f"Количество слов: {a}")
print(f"Количество знаков: {k}")
