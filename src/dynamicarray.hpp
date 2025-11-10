#pragma once
class DynamicArray {
private:
    int* data;
    int capacity;
    int length;
    void resize(int newCap);

public:
    DynamicArray();
    ~DynamicArray();

    void add(int value);
    int get(int index) const;
    int size() const;
};