#ifndef ABSTRACTSTACK_H
#define ABSTRACTSTACK_H

#include <iostream>

class AbstractStack {
public:
    virtual void push(int value) = 0;
    virtual int pop() = 0;
    virtual int peek() const = 0;
    virtual bool isEmpty() const = 0;
    virtual void print() const = 0;
    virtual void writeTo(std::ostream& os) const = 0;
    virtual ~AbstractStack() {}
};

std::ostream& operator<<(std::ostream& os, const AbstractStack& stack);
std::istream& operator>>(std::istream& is, AbstractStack& stack);

#endif