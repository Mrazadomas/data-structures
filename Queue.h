#include <iostream>
#include <vector>

using namespace std;

template <typename T>
class Queue {

    vector<T> stack;

    public: Queue() {
    }

    void enqueue(T object) {
        stack.push_back(object);
    }

    void dequeue() {
        if (stack.size() == 0) {
            cout << "cannot dequeue from empty queue" << endl;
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
