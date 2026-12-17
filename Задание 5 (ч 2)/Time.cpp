#include "Time.h"

Time::Time() : hours(0), minutes(0), seconds(0) {}

Time::Time(int h, int m, int s) {
    this->hours = (h >= 0 && h < 24) ? h : 0;
    this->minutes = (m >= 0 && m < 60) ? m : 0;
    this->seconds = (s >= 0 && s < 60) ? s : 0;
}

int Time::getHours() const {
    return this->hours;
}

int Time::getMinutes() const {
    return this->minutes;
}

int Time::getSeconds() const {
    return this->seconds;
}

bool Time::operator<(const Time& other) const {
    if (this->hours != other.hours) {
        return this->hours < other.hours;
    }
    if (this->minutes != other.minutes) {
        return this->minutes < other.minutes;
    }
    return this->seconds < other.seconds;
}

std::ostream& operator<<(std::ostream& os, const Time& t) {
    if (t.hours < 10) {
        os << '0';
    }
    os << t.hours << ':';
    if (t.minutes < 10) {
        os << '0';
    }
    os << t.minutes << ':';
    if (t.seconds < 10) {
        os << '0';
    }
    os << t.seconds;
    return os;
}
