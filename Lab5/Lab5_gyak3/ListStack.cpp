#include <stdexcept>
#include "ListStack.h"

using namespace std;

ListStack::Node::Node(int newInfo, Node* newSucc) {
    this->info = newInfo;
    this->succ = newSucc;
}

ListStack::ListStack() {
    this->top = nullptr;
}

ListStack::ListStack(const ListStack& other) {
    this->top = nullptr;
    Node* currentSource = other.top;
    Node* lastCopiedNode = nullptr;
    while (currentSource != nullptr) {
        Node* newNode = new Node(currentSource->info);
        if (lastCopiedNode == nullptr) {
            this->top = newNode;
        }
        else {
            lastCopiedNode->succ = newNode;
        }
        lastCopiedNode = newNode;
        currentSource = currentSource->succ;
    }
}

ListStack::~ListStack() {
    while (!this->isEmpty()) {
        this->pop();
    }
}

ListStack& ListStack::operator=(const ListStack& other) {
    if (this == &other) {
        return *this;
    }
    ListStack temporaryCopy(other);
    Node* oldTop = this->top;
    this->top = temporaryCopy.top;
    temporaryCopy.top = oldTop;
    return *this;
}

bool ListStack::isEmpty() const {
    return this->top == nullptr;
}

void ListStack::push(int value) {
    this->top = new Node(value, this->top);
}

int ListStack::pop() {
    if (this->isEmpty()) {
        throw underflow_error("A verem ures");
    }
    Node* nodeToRemove = this->top;
    int removedValue = nodeToRemove->info;
    this->top = this->top->succ;
    delete nodeToRemove;
    return removedValue;
}

int ListStack::peek() const {
    if (this->isEmpty()) {
        throw underflow_error("A verem ures");
    }
    return this->top->info;
}

void ListStack::writeTo(ostream& os) const {
    os << "[";
    Node* currentNode = this->top;
    while (currentNode != nullptr) {
        os << currentNode->info;
        if (currentNode->succ != nullptr) {
            os << " ";
        }
        currentNode = currentNode->succ;
    }
    os << "]";
}

void ListStack::print() const {
    this->writeTo(cout);
    cout << endl;
}