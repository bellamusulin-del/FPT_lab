#include "AbstractStack.h"

using namespace std;

ostream& operator<<(ostream& os, const AbstractStack& stack) {
    stack.writeTo(os);
    return os;
}

istream& operator>>(istream& is, AbstractStack& stack) {
    int value;
    is >> value;
    if (is) {
        stack.push(value);
    }
    return is;
}