#include <iostream>
#include <fstream>
#include <string>
#include "src/dynamicarray.hpp"

double findMedian(const DynamicArray& arr) {
    int n = arr.size();
    if (n == 0) return 0.0; // Handle empty dataset
    if (n % 2 == 1)
        return arr.get(n / 2);
    else
        return (arr.get(n / 2 - 1) + arr.get(n / 2)) / 2.0;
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
    std::cout << "\nThe median of the dataset is " << median << std::endl;

    return 0;
}