#include <iostream>
#include "Queue.h"
#include "Quack.h"

using namespace std;

int main() {
    Quack<string> strings;
    Queue<int> ints;
    Quack<double> dubs;
    
    strings.push_back("hello");

    strings.print();

    cout << endl;

    strings.push_front("Hi");

    strings.print();

    cout << endl;

    strings.pop_back();

    strings.print();

    cout << endl;

    strings.push_back("cat");

    strings.print();

    cout << endl;

    strings.pop_front();

    strings.print();

    cout << endl;

    ints.enqueue(1);
    ints.enqueue(2);
    ints.enqueue(3);
    ints.enqueue(4);
    ints.enqueue(5);
    ints.enqueue(6);

    ints.print();
    cout << endl;

    ints.dequeue();
    ints.dequeue();

    ints.print();
    cout << endl;
}
