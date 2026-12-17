#ifndef STATICSTACK_H
#define STATICSTACK_H

#include <iostream>
#include "AbstractStack.h"

class StaticStack : public AbstractStack {
private:
    int* elements;
    int capacity;
    int topIndex;

public:
    StaticStack(int newCapacity = 100);
    StaticStack(const StaticStack& other);
    ~StaticStack();
    StaticStack& operator=(const StaticStack& other);

    bool isFull() const;
    bool isEmpty() const override;
    void push(int value) override;
    int pop() override;
    int peek() const override;
    void writeTo(std::ostream& os) const override;
    void print() const override;
};

#endif