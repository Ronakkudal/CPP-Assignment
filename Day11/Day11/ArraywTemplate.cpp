#include <iostream>

template <typename T>
class Array {
private:
    T* data;
    int size;

public:
    Array(int size) : size(size) {
        data = new T[size];
    }

    ~Array() {
        delete[] data;
    }

    T& operator[](int index) {
        return data[index];
    }

    void print() {
        for (int i = 0; i < size; ++i) {
            std::cout << data[i] << " ";
        }
        std::cout << std::endl;
    }
};

int main() {
    Array<int> intArray(3);
    intArray[0] = 1;
    intArray[1] = 2;
    intArray[2] = 3;
    std::cout << "Int Array: ";
    intArray.print();

    Array<float> floatArray(2);
    floatArray[0] = 1.1f;
    floatArray[1] = 2.2f;
    std::cout << "Float Array: ";
    floatArray.print();

    Array<char> charArray(4);
    charArray[0] = 'a';
    charArray[1] = 'b';
    charArray[2] = 'c';
    charArray[3] = 'd';
    std::cout << "Char Array: ";
    charArray.print();

    return 0;
}
