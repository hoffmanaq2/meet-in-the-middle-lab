#include "dynamicarray.hpp"

DynamicArray::DynamicArray() {
   capacity = 10;
   length = 0;
   data = new int[capacity];
}

DynamicArray::~DynamicArray() {
   delete[] data;
}

void DynamicArray::resize(int newCap) {
   int* newData = new int[newCap];
   for (int i = 0; i < length; ++i)
      newData[i] = data[i];
   delete[] data;
   data = newData;
   capacity = newCap;
}

void DynamicArray::add(int value) {
   if (length >= capacity)
      resize(capacity * 2);
   data[length++] = value;
}

int DynamicArray::get(int index) const {
   return data[index];
}

int DynamicArray::size() const {
   return length;
}