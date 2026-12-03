import re


def extract_and_sum(t: str) -> tuple[list[float], float]:
    # Извлечение целых и вещественных чисел
    n = re.findall(r"-?\d+(?:\.\d+)?", t)
    num = [float(x) for x in n]
    return num, sum(num)


# Ввод текста
a = input("Введите текст: ")
nums, b = extract_and_sum(a)

# Вывод результата с проверкой краевого случая
if nums:
    fnums = [int(n) if n.is_integer() else n for n in nums]
    fb = int(b) if b.is_integer() else round(b, 4)
    print(f"Найденные числа: {', '.join(map(str, fnums))}")
    print(f"Сумма чисел: {fb}")
else:
    print("Числа в тексте не найдено")
