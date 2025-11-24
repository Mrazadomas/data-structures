#include <iostream>
#include <vector>

using namespace std;

template <typename T>

class Quack {

    vector<T> stack;

    public: Quack() {
    }

    void push_front(T object) {
        stack.insert(stack.begin(), object);
    }

    void push_back(T object) {
        stack.push_back(object);
    }

    void pop_back() {
        if (stack.size() == 0) {
            cout << "cannot pop from empty queue" << endl;
        } else {
            stack.erase(stack.begin() + (stack.size() - 1));
        }
    }

    void pop_front() {
        if (stack.size() == 0) {
            cout << "cannot pop from empty queue" << endl;
        } else {
            stack.erase(stack.begin());
        }
        
    }

    void print() {
        for (int i = 0; i < stack.size(); i++) {
            cout << stack[i] << endl;
        }
    }
};
