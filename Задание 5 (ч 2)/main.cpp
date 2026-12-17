#include <iostream>
#include "DronDataContainer.h"
#include "Time.h"
#include "DronData.h"

int main() {
    // =========================================================================
    // Сценарий 1: Хранение измерений температуры (целые числа, градусы)
    // =========================================================================
    std::cout << "=== Сценарий 1: Измерения температуры (int) ===" << std::endl;
    DronDataContainer<int> tempContainer;

    tempContainer.addData(14);
    tempContainer.addData(9);
    tempContainer.addData(17);
    tempContainer.addData(6);
    tempContainer.addData(11);

    tempContainer.info();
    std::cout << "Минимальная температура: " << tempContainer.minData() << std::endl;
    std::cout << "Максимальная температура: " << tempContainer.maxData() << std::endl;

    tempContainer.sortData();
    std::cout << "После сортировки:" << std::endl;
    tempContainer.info();

    tempContainer.saveToFile("temperature.txt");
    std::cout << "Данные сохранены в файл temperature.txt" << std::endl;

    tempContainer.cleanContainer();
    std::cout << "После очистки:" << std::endl;
    tempContainer.info();
    std::cout << std::endl;

    // =========================================================================
    // Сценарий 2: Хранение измерений глубины (вещественные числа, метры)
    // =========================================================================
    std::cout << "=== Сценарий 2: Измерения глубины (double) ===" << std::endl;
    DronDataContainer<double> depthContainer;

    depthContainer.addData(24.5);
    depthContainer.addData(8.2);
    depthContainer.addData(51.7);
    depthContainer.addData(15.0);
    depthContainer.addData(39.4);

    depthContainer.info();
    std::cout << "Минимальная глубина: " << depthContainer.minData() << std::endl;
    std::cout << "Максимальная глубина: " << depthContainer.maxData() << std::endl;

    depthContainer.sortData();
    std::cout << "После сортировки:" << std::endl;
    depthContainer.info();

    depthContainer.saveToFile("depth.txt");
    std::cout << "Данные сохранены в файл depth.txt" << std::endl;

    depthContainer.cleanContainer();
    std::cout << "После очистки:" << std::endl;
    depthContainer.info();
    std::cout << std::endl;

    // =========================================================================
    // Сценарий 3: Комплексные измерения (время, температура, глубина)
    // =========================================================================
    std::cout << "=== Сценарий 3: Измерения дрона (DronData) ===" << std::endl;
    DronDataContainer<DronData> dronContainer;

    dronContainer.addData(DronData(Time(10, 30, 0), 8, 42.5));
    dronContainer.addData(DronData(Time(10, 5, 15), 17, 12.0));
    dronContainer.addData(DronData(Time(10, 50, 40), 19, 5.4));
    dronContainer.addData(DronData(Time(10, 18, 25), 5, 31.8));
    dronContainer.addData(DronData(Time(10, 42, 10), 11, 56.2));

    dronContainer.info();
    std::cout << "Минимальный элемент:  " << dronContainer.minData() << std::endl;
    std::cout << "Максимальный элемент: " << dronContainer.maxData() << std::endl;

    dronContainer.sortData();
    std::cout << "После сортировки:" << std::endl;
    dronContainer.info();

    dronContainer.saveToFile("dron_data.txt");
    std::cout << "Данные сохранены в файл dron_data.txt" << std::endl;

    dronContainer.cleanContainer();
    std::cout << "После очистки:" << std::endl;
    dronContainer.info();

    return 0;
}
