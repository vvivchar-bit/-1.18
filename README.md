# Практична робота №6

## Тема

РЯДКИ В СТИЛІ C

## Виконав

Вівчар Вадим Вікторович  
Група: АЛК-43

---

## Мета роботи

Оволодіння практичними навичками роботи з рядками в мові C.

---

## Звіт

- [PDF-звіт: Практична робота №6](Практична_робота_6_Рядки_в_стилі_C.pdf)

---

## Файли з кодом

| № | Файл | Опис |
|---|---|---|
| 1 | [ConsoleApplication1.cpp](ConsoleApplication1.cpp) | Базова робота з рядками в стилі C |
| 2 | [ConsoleApplication2.cpp](ConsoleApplication2.cpp) | Введення рядка з пробілами та підрахунок слів |
| 3 | [ConsoleApplication3.cpp](ConsoleApplication3.cpp) | Копіювання, пошук, порівняння та зміна рядка |

---

## Проєктні файли Visual Studio

### ConsoleApplication1

- [ConsoleApplication1.vcxproj](ConsoleApplication1.vcxproj)
- [ConsoleApplication1.vcxproj.filters](ConsoleApplication1.vcxproj.filters)
- [ConsoleApplication1.vcxproj.user](ConsoleApplication1.vcxproj.user)

### ConsoleApplication2

- [ConsoleApplication2.vcxproj](ConsoleApplication2.vcxproj)
- [ConsoleApplication2.vcxproj.filters](ConsoleApplication2.vcxproj.filters)
- [ConsoleApplication2.vcxproj.user](ConsoleApplication2.vcxproj.user)

### ConsoleApplication3

- [ConsoleApplication3.vcxproj](ConsoleApplication3.vcxproj)
- [ConsoleApplication3.vcxproj.filters](ConsoleApplication3.vcxproj.filters)
- [ConsoleApplication3.vcxproj.user](ConsoleApplication3.vcxproj.user)

---

## Короткий опис виконання

У практичній роботі розглянуто роботу з рядками в стилі C. Рядок у стилі C є масивом символів типу `char`, який завершується нульовим символом `'\0'`.

У першому прикладі показано базову роботу з рядками: ініціалізацію, копіювання, визначення довжини за допомогою `strlen()`, визначення розміру через `sizeof()`, зміну окремих символів та звернення до елементів рядка.

У другому прикладі реалізовано введення рядка з пробілами за допомогою `cin.getline()`. Також виконано підрахунок кількості слів, визначення першого слова та його довжини.

У третьому прикладі використано стандартні функції роботи з C-рядками: `strcpy_s()`, `strchr()`, `strstr()`, `strncmp()`. Також виконано заміну голосних символів у рядку на заданий символ.

---

## Використані приклади

1. Ініціалізація та копіювання C-рядків.
2. Визначення довжини рядка.
3. Звернення до символів рядка.
4. Введення рядка з пробілами.
5. Пошук символу та підрядка.
6. Порівняння рядків.
7. Заміна символів у рядку.

---

## Висновок

У ході виконання практичної роботи було розглянуто основні принципи роботи з рядками в стилі C.

Практичні приклади показали, що C-рядок є масивом символів, який обов’язково завершується нульовим символом. Було досліджено способи ініціалізації рядків, визначення їх довжини, звернення до окремих символів, введення рядків з пробілами та використання стандартних функцій бібліотеки `<cstring>`.

Також було виконано копіювання рядків, пошук символів і підрядків, порівняння рядків та заміну символів у рядку.
