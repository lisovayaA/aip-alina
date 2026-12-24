
# Лабораторная работа №1. EnvironmentTest

Выполнила: Лисовая Алина

Группа: 1ИВТ2

Вариант: 1

Репозиторий: https://github.com/lisovayaA/aip-alina

## Цель работы

Настроить среду разработки C++, выполнить сборку
и запуск программы в режимах Debug и Release.

## Среда разработки

| Компонент | Версия |
|---|---|
| Visual Studio 2026 | 18.10.3 |
| CMake | 4.3.1-msvc1 |
| Компилятор MSVC | 19.51.36260.0 |
| Git | 2.56.1.windows.2 |
| Стандарт C++ | C++17 |
| Архитектура | 64 bit |

## Сборка через терминал

```powershell
cmake -S . -B build
cmake --build build --config Debug
cmake --build build --config Release
```

## Режим Debug

```text
EnvironmentTest OK
Compiler: MSVC 1951 (195136260)
C++ standard: 201703
Build: Debug
Platform: 64 bit
```

![Debug](images/debug.png)

## Режим Release

```text
EnvironmentTest OK
Compiler: MSVC 1951 (195136260)
C++ standard: 201703
Build: Release
Platform: 64 bit
```

![Release](images/release.png)

## Вывод

В ходе лабораторной работы была проверена настройка
среды разработки C++. Проект успешно собран и запущен
в режимах Debug и Release. Подтверждено использование
стандарта C++17. Программа завершилась без ошибок.
