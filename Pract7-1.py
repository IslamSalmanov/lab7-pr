def hif(t: str, s: int) -> str:
    # Шифрование текста шифром Цезаря
    m = []
    for ch in t:
        if ch.isalpha():
            b = ord("A") if ch.isupper() else ord("a")
            sh = (ord(ch) - b + s) % 26 + b
            m.append(chr(sh))
        else:
            m.append(ch)
    return "".join(m)


# Ввод данных
n = input("Введите строку: ")
a = int(input("Введите сдвиг: "))
# Шифрование и дешифрование
h = hif(n, a)
deh = hif(h, 0 - a)
# Вывод
print(f"Оригинал: {n}")
print(f"Шифр: {h}")
print(f"Дешифрование: {deh}")
