#include <stdexcept>
#include "StaticStack.h"

using namespace std;

StaticStack::StaticStack(int newCapacity) {
    this->elements = nullptr;
    this->capacity = newCapacity;
    this->topIndex = -1;
    if (newCapacity <= 0) {
        throw invalid_argument("A kapacitasnak pozitivnak kell lennie");
    }
    this->elements = new int[this->capacity];
}

StaticStack::StaticStack(const StaticStack& other) {
    this->capacity = other.capacity;
    this->topIndex = other.topIndex;
    this->elements = new int[this->capacity];
    for (int index = 0; index <= this->topIndex; index++) {
        this->elements[index] = other.elements[index];
    }
}

StaticStack::~StaticStack() {
    delete[] this->elements;
}

StaticStack& StaticStack::operator=(const StaticStack& other) {
    if (this == &other) {
        return *this;
    }
    int* newElements = new int[other.capacity];
    for (int index = 0; index <= other.topIndex; index++) {
        newElements[index] = other.elements[index];
    }
    delete[] this->elements;
    this->elements = newElements;
    this->capacity = other.capacity;
    this->topIndex = other.topIndex;
    return *this;
}

bool StaticStack::isFull() const {
    return this->topIndex == this->capacity - 1;
}

bool StaticStack::isEmpty() const {
    return this->topIndex == -1;
}

void StaticStack::push(int value) {
    if (this->isFull()) {
        throw overflow_error("A verem tele van");
    }
    this->topIndex++;
    this->elements[this->topIndex] = value;
}

int StaticStack::pop() {
    if (this->isEmpty()) {
        throw underflow_error("A verem ures");
    }
    int removedValue = this->elements[this->topIndex];
    this->topIndex--;
    return removedValue;
}

int StaticStack::peek() const {
    if (this->isEmpty()) {
        throw underflow_error("A verem ures");
    }
    return this->elements[this->topIndex];
}

void StaticStack::writeTo(ostream& os) const {
    os << "[";
    for (int index = this->topIndex; index >= 0; index--) {
        os << this->elements[index];
        if (index > 0) {
            os << " ";
        }
    }
    os << "]";
}

void StaticStack::print() const {
    this->writeTo(cout);
    cout << endl;
}