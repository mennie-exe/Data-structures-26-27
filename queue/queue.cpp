
#include <iostream>
#include <list>
using namespace std;

class Queue {
    int arr[5];
    int front;
    int rear;
    int size;

public:
    Queue() {
        front = 0;
        rear = -1;
        size = 0;
    }

    void enqueue(int value) {
        if (size == 5) {
            cout << "Queue is Full\n";
            return;
        }

        rear = (rear + 1) % 5;
        arr[rear] = value;
        size++;
    }

    void dequeue() {
        if (size == 0) {
            cout << "Queue is Empty\n";
            return;
        }

        front = (front + 1) % 5;
        size--;
    }

    int peek() {
        if (size == 0) {
            cout << "Queue is Empty\n";
            return -1;
        }

        return arr[front];
    }

    bool isEmpty() {
        return size == 0;
    }
};




class QueueWithList {
    list<int> items;

public:
    void enqueue(int value) {
        items.push_back(value);
    }

    void dequeue() {
        if (isEmpty()) {
            cout << "Queue is Empty\n";
            return;
        }

        items.pop_front();
    }

    int peek() {
        if (isEmpty()) {
            cout << "Queue is Empty\n";
            return -1;
        }

        return items.front();
    }

    bool isEmpty() {
        return items.empty();
    }

    int getSize() {
        return items.size();
    }
};



int main() {
    Queue q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    cout << q.peek() << endl; // 10

    q.dequeue();

    cout << q.peek() << endl; // 20

    q.enqueue(40);
    q.enqueue(50);
    q.enqueue(60);

    return 0;
}
