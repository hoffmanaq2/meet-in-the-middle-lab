#include <iostream>
#include <fstream>
#include <string>
#include "src/dynamicarray.hpp"

double findMedian(const DynamicArray& arr) {
    int n = arr.size();
    if (n == 0) return 0.0;

    if (n % 2 == 1)
        return arr.get(n / 2);
    else
        return (arr.get(n / 2 - 1) + arr.get(n / 2)) / 2.0;
}

double findMean(const DynamicArray& arr) {
    int n = arr.size();
    if (n == 0) return 0.0;

    long long sum = 0;
    for (int i = 0; i < n; ++i) {
        sum += arr.get(i);
    }
    return static_cast<double>(sum) / n;
}

int findMode(const DynamicArray& arr) {
    int n = arr.size();
    if (n == 0) return 0;

    // Since the list is already sorted, identical values appear consecutively
    int mode = arr.get(0);
    int maxCount = 1;
    int currentCount = 1;

    for (int i = 1; i < n; ++i) {
        if (arr.get(i) == arr.get(i - 1)) {
            currentCount++;
        } else {
            currentCount = 1;
        }

        if (currentCount > maxCount) {
            maxCount = currentCount;
            mode = arr.get(i);
        }
    }

    return mode;
}

int main() {
    std::string filename;
    std::cout << "Enter the filename: "; //C:\Users\hoffm\OneDrive\Desktop\data.csv
    std::getline(std::cin, filename);

    std::ifstream file(filename);
    if (!file.is_open()) {
        std::cerr << "Error: could not open file.\n";
        return 1;
    }

    DynamicArray numbers;
    std::string value;

    while (std::getline(file, value, ',')) {
        if (!value.empty()) {
            numbers.add(std::stoi(value));
        }
    }

    file.close();

    double median = findMedian(numbers);
    double mean   = findMean(numbers);
    int mode      = findMode(numbers);
    std::cout << "\nThe median of the dataset is " << median << std::endl;
    std::cout << "The mean of the dataset is "   << mean   << std::endl;
    std::cout << "The mode of the dataset is "   << mode   << std::endl;

    return 0;
}