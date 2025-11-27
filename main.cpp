#include <iostream>
#include <chrono>
#include <sstream>
#include <iomanip>
#include "ArrTxt.h"
#include "ArrCSV.h"

// Функция для генерации имени файла по текущей дате и времени
std::string generateFilename(const std::string& extension) {
    auto now = std::chrono::system_clock::now();
    auto in_time_t = std::chrono::system_clock::to_time_t(now);

    std::stringstream ss;
    ss << std::put_time(std::localtime(&in_time_t), "%Y%m%d_%H%M%S");
    ss << "." << extension;
    return ss.str();
}

int main() {
    // Создаём массив размером 5
    IntArray arr(5);
    
    // Заполняем массив
    for (size_t i = 0; i < arr.getSize(); ++i) {
        arr.set(i, static_cast<int>(i * 20 - 50)); // значения от -50 до 30
    }

    arr.print();

    // Проверка сеттера на выход за границы
    if (!arr.set(10, 50))
        std::cout << "Индекс за пределами массива\n";

    // Проверка геттера
    int val;
    if (arr.get(2, val))
        std::cout << "Элемент 2: " << val << std::endl;

    // Добавляем элемент
    if (arr.append(99))
        std::cout << "Добавлен элемент 99\n";

    arr.print();

    // Создаём копию
    IntArray copyArr = arr;
    copyArr.print();

    // Создаём второй массив
    IntArray arr2(3);
    arr2.set(0, 10);
    arr2.set(1, -20);
    arr2.set(2, 30);

    // Сложение массивов
    IntArray sumArr = arr + arr2;
    sumArr.print();

    // Вычитание
    IntArray diffArr = arr - arr2;
    diffArr.print();

    // Создаём экземпляры наследников для сохранения
    ArrTxt txtArr(arr);
    ArrCSV csvArr(arr);

    // Генерируем имена файлов
    std::string txtFilename = generateFilename("txt");
    std::string csvFilename = generateFilename("csv");

    // Сохраняем в файлы
    if (txtArr.save(txtFilename)) {
        std::cout << "Массив сохранён в файл: " << txtFilename << std::endl;
    } else {
        std::cout << "Ошибка при сохранении в TXT-файл\n";
    }

    if (csvArr.save(csvFilename)) {
        std::cout << "Массив сохранён в файл: " << csvFilename << std::endl;
    } else {
        std::cout << "Ошибка при сохранении в CSV-файл\n";
    }

    return 0;
}
