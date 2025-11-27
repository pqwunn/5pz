#ifndef INTARRAY_H
#define INTARRAY_H

#include <iostream>
#include <string>
#include <stdexcept>

class IntArray {
protected:
    int* data;
    size_t size;

    void checkIndex(size_t i) const {
        if (i >= size) {
            throw std::out_of_range("Индекс " + std::to_string(i) + 
                                  " выходит за границы массива (размер: " +
                                  std::to_string(size) + ")");
        }
    }

public:
    explicit IntArray(size_t size);
    IntArray(const IntArray& other);
    ~IntArray();

    size_t getSize() const { return size; }

    // Доступ к элементам
    int& operator[](size_t i);
    const int& operator[](size_t i) const;
    int& at(size_t i);
    const int& at(size_t i) const;

    // Основные методы
    void print() const;
    bool set(size_t index, int value);
    bool get(size_t index, int& value) const;
    bool append(int value);

    // Операторы
    IntArray operator+(const IntArray& other) const;
    IntArray operator-(const IntArray& other) const;

    // Сохранение (виртуальный метод)
    virtual bool save(const std::string& filename) const;
};

#endif // INTARRAY_H
