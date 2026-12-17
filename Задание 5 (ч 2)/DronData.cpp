#include "DronData.h"

DronData::DronData() : time(0, 0, 0), temperature(0), depth(0.0) {}

DronData::DronData(Time time, int temperature, double depth)
    : time(time), temperature(temperature), depth(depth) {}

Time DronData::getTime() const {
    return this->time;
}

int DronData::getTemperature() const {
    return this->temperature;
}

double DronData::getDepth() const {
    return this->depth;
}

// Вариант 1: сравнение по глубине (активен)
bool DronData::operator<(DronData data) const {
    return this->depth < data.depth;
}

/*
// Вариант 2: сравнение по температуре
bool DronData::operator<(DronData data) const {
    return this->temperature < data.temperature;
}
*/

/*
// Вариант 3: сравнение по времени
bool DronData::operator<(DronData data) const {
    return this->time < data.time;
}
*/

std::ostream& operator<<(std::ostream& os, const DronData& data) {
    os << "Время: " << data.time
       << " | Температура: " << data.temperature << " C"
       << " | Глубина: " << data.depth << " м";
    return os;
}
