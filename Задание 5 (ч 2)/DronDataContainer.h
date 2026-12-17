#ifndef DRON_DATA_CONTAINER_H
#define DRON_DATA_CONTAINER_H

#include <iostream>
#include <fstream>
#include <string>

const int MAX_DATA = 100; // максимально возможное количество данных

template <class T>
class DronDataContainer {
public:
    T data[MAX_DATA]; // массив для хранения данных
    int dataCounter;  // текущее число данных в контейнере

    DronDataContainer(); // конструктор
    void addData(T data); // метод для добавления элемента данных в контейнер
    void cleanContainer(); // метод, очищающий контейнер
    void sortData(); // метод для сортировки данных
    T maxData(); // метод, возвращающий максимальный элемент
    T minData(); // метод, возвращающий минимальный элемент
    void info(); // метод для вывода содержимого контейнера на консоль
    void saveToFile(std::string filename); // метод для вывода в файл
};

template <class T>
DronDataContainer<T>::DronDataContainer() {
    this->dataCounter = 0;
}

template <class T>
void DronDataContainer<T>::addData(T data) {
    if (this->dataCounter < MAX_DATA) {
        this->data[this->dataCounter] = data;
        this->dataCounter++;
    } else {
        std::cout << "Ошибка: контейнер переполнен (максимум "
                  << MAX_DATA << " элементов)." << std::endl;
    }
}

template <class T>
void DronDataContainer<T>::cleanContainer() {
    for (int i = 0; i < this->dataCounter; ++i) {
        this->data[i] = T();
    }
    this->dataCounter = 0;
}

template <class T>
void DronDataContainer<T>::sortData() {
    // Пузырьковая сортировка по возрастанию только через оператор '<'
    for (int i = 0; i < this->dataCounter - 1; ++i) {
        bool swapped = false;
        for (int j = 0; j < this->dataCounter - 1 - i; ++j) {
            if (this->data[j + 1] < this->data[j]) {
                T temp = this->data[j];
                this->data[j] = this->data[j + 1];
                this->data[j + 1] = temp;
                swapped = true;
            }
        }
        if (!swapped) {
            break;
        }
    }
}

template <class T>
T DronDataContainer<T>::maxData() {
    if (this->dataCounter == 0) {
        std::cout << "Контейнер пуст!" << std::endl;
        return T();
    }
    T maxVal = this->data[0];
    for (int i = 1; i < this->dataCounter; ++i) {
        if (maxVal < this->data[i]) {
            maxVal = this->data[i];
        }
    }
    return maxVal;
}

template <class T>
T DronDataContainer<T>::minData() {
    if (this->dataCounter == 0) {
        std::cout << "Контейнер пуст!" << std::endl;
        return T();
    }
    T minVal = this->data[0];
    for (int i = 1; i < this->dataCounter; ++i) {
        if (this->data[i] < minVal) {
            minVal = this->data[i];
        }
    }
    return minVal;
}

template <class T>
void DronDataContainer<T>::info() {
    if (this->dataCounter == 0) {
        std::cout << "Контейнер пуст." << std::endl;
        return;
    }
    std::cout << "Содержимое контейнера (" << this->dataCounter << " элем.):" << std::endl;
    for (int i = 0; i < this->dataCounter; ++i) {
        std::cout << "  [" << i + 1 << "] " << this->data[i] << std::endl;
    }
}

template <class T>
void DronDataContainer<T>::saveToFile(std::string filename) {
    std::ofstream outFile(filename.c_str());
    if (!outFile.is_open()) {
        std::cout << "Ошибка открытия файла: " << filename << std::endl;
        return;
    }
    for (int i = 0; i < this->dataCounter; ++i) {
        outFile << this->data[i] << std::endl;
    }
    outFile.close();
}

#endif // DRON_DATA_CONTAINER_H
