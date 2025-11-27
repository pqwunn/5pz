#include "IntArray.h"
#include <algorithm>

IntArray::IntArray(size_t size) : size(size) {
    if (size == 0) {
        data = nullptr;
    } else {
        data = new int[size];
        std::fill(data, data + size, 0);
    }
}

IntArray::IntArray(const IntArray& other) : size(other.size) {
    if (size == 0) {
        data = nullptr;
    } else {
        data = new int[size];
        std::copy(other.data, other.data + size, data);
    }
}

IntArray::~IntArray() {
    delete[] data;
}

int& IntArray::operator[](size_t i) {
    checkIndex(i);
    return data[i];
}

const int& IntArray::operator[](size_t i) const {
    checkIndex(i);
    return data[i];
}

int& IntArray::at(size_t i) {
    checkIndex(i);
    return data[i];
}

const int& IntArray::at(size_t i) const {
    checkIndex(i);
    return data[i];
}

void IntArray::print() const {
    std::cout << "Array [size=" << size << "]: ";
    for (size_t i = 0; i < size; ++i) {
        std::cout << data[i] << " ";
    }
    std::cout << std::endl;
}

bool IntArray::set(size_t index, int value) {
    try {
        checkIndex(index);
    } catch (const std::out_of_range&) {
        return false;
    }

    if (value < -100 || value > 100) {
        return false;
    }

    data[index] = value;
    return true;
}

bool IntArray::get(size_t index, int& value) const {
    try {
        checkIndex(index);
    } catch (const std::out_of_range&) {
        return false;
    }

    value = data[index];
    return true;
}

bool IntArray::append(int value) {
    if (value < -100 || value > 100) {
        return false;
    }

    int* new_data = new int[size + 1];
    if (size > 0) {
        std::copy(data, data + size, new_data);
    }
    new_data[size] = value;

    delete[] data;
    data = new_data;
    ++size;

    return true;
}

IntArray IntArray::operator+(const IntArray& other) const {
    size_t max_size = std::max(size, other.size);
    IntArray result(max_size);

    for (size_t i = 0; i < max_size; ++i) {
        int a_val = (i < size) ? data[i] : 0;
        int b_val = (i < other.size) ? other.data[i] : 0;
        result.data[i] = a_val + b_val;
    }

    return result;
}

IntArray IntArray::operator-(const IntArray& other) const {
    size_t max_size = std::max(size, other.size);
    IntArray result(max_size);

    for (size_t i = 0; i < max_size; ++i) {
        int a_val = (i < size) ? data[i] : 0;
        int b_val = (i < other.size) ? other.data[i] : 0;
        result.data[i] = a_val - b_val;
    }

    return result;
}

bool IntArray::save(const std::string& filename) const {
    std::cerr << "Метод save() не реализован для базового класса. Сохранение не выполнено.\n";
    return false;
}
