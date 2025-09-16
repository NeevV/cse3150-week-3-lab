#include "logger.h"
#include <string>
#include <iostream>

// ======================= TODOs =======================

void addReading(const std::string& label, double value,
                std::string labels[], double values[],
                int& size, int capacity) {
    // TODO: throw "Full" if size == capacity, else insert and ++size
    if (size >= capacity) {
        throw std::string("Full");   // exception if no room
    }
    labels[size] = label;   // insert label
    values[size] = value;   // insert value
    ++size;                 // increase count
}

void updateValue(double* valuePtr, double newValue) {
    // TODO: write through pointer
    *valuePtr = newValue;//overwrite old value
}

void printReading(const std::string& label, const double& value) {
    // TODO: pretty-print one reading
    std::cout << label << ": " << value << std::endl;
}

double average(const double values[], int size) {
    // TODO: throw "Empty" if size==0, else compute average
    if (size == 0) {
        throw std::string("Empty");// can’t divide by zero readings
    }
    double sum = 0.0;
    for (int i = 0; i < size; ++i) {
        sum += values[i];
    }
    return sum / size;
}

double minValue(const double values[], int size) {
    // TODO: throw "Empty" if size==0, else compute min
    if (size == 0) {
        throw std::string("Empty");
    }
    double minVal = values[0];
    for (int i = 1; i < size; ++i) {
        if (values[i] < minVal) {
            minVal = values[i];
        }
    }
    return minVal; //return minVal
}

double maxValue(const double values[], int size) {
    // TODO: throw "Empty" if size==0, else compute max
    if (size == 0) {
        throw std::string("Empty");
    }
    double maxVal = values[0];
    for (int i = 1; i < size; ++i) {
        if (values[i] > maxVal) {
            maxVal = values[i];
        }
    }
    return maxVal;
}