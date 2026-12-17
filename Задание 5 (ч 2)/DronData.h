#ifndef DRON_DATA_H
#define DRON_DATA_H

#include <iostream>
#include "Time.h"

class DronData {
private:
    Time time;
    int temperature;
    double depth;

public:
    DronData();
    DronData(Time time, int temperature, double depth);

    Time getTime() const;
    int getTemperature() const;
    double getDepth() const;

    bool operator<(DronData data) const;

    friend std::ostream& operator<<(std::ostream& os, const DronData& data);
};

#endif // DRON_DATA_H
