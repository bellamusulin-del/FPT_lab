#ifndef LISTSTACK_H
#define LISTSTACK_H

#include <iostream>
#include "AbstractStack.h"

class ListStack : public AbstractStack {
private:
    class Node {
    public:
        int info;
        Node* succ;

        Node(int newInfo, Node* newSucc = nullptr);
    };

    Node* top;

public:
    ListStack();
    ListStack(const ListStack& other);
    ~ListStack();
    ListStack& operator=(const ListStack& other);

    bool isEmpty() const override;
    void push(int value) override;
    int pop() override;
    int peek() const override;
    void writeTo(std::ostream& os) const override;
    void print() const override;
};

#endif