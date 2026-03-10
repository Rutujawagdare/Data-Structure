#include <iostream>

using namespace std; 

#define MAX 10

class CircularQueue {
private:
    int data[MAX];
    int rear;
    int front;

public:
    CircularQueue(); 

    bool empty();
    bool full();
    void enqueue();
    void dequeue();
    int getFront();
    int size();
    void displayQueue(); 
};


CircularQueue::CircularQueue() {
    rear = -1;
    front = -1;
}

bool CircularQueue::empty() {
    return front == -1;
}

bool CircularQueue::full() {
    return (rear + 1) % MAX == front;
}

void CircularQueue::enqueue() {
    if (full()) {
        cout << "\nCircular Queue is Full!!!";
        return;
    }

    int x;
    cout << "Enter data to enqueue: ";
    
    if (cin >> x) {
        if (front == -1) {
            front = 0;
        }
        
        rear = (rear + 1) % MAX; 
        data[rear] = x;
        cout << "Data " << x << " enqueued successfully at index " << rear << ".";
    } else {
        cout << "\nInvalid data entered. Enqueue failed.";
        cin.clear();
        cin.ignore(10000, '\n'); 
    }
}

void CircularQueue::dequeue() {
    if (empty()) {
        cout << "\nCircular Queue is Empty!!! Cannot dequeue.";
        return;
    }

    int x = data[front];
    
    if (front == rear) {
        rear = -1;
        front = -1;
    } else {
        front = (front + 1) % MAX;
    }
    
    cout << "\nDequeued data = " << x;
}

int CircularQueue::getFront() {
    if (empty()) {
        cout << "\nCircular Queue is Empty!!! Returning -1.";
        return -1; 
    }
    return data[front];
}

int CircularQueue::size() {
    if (empty()) {
        return 0;
    }
    return (MAX - front + rear) % MAX + 1;
}

void CircularQueue::displayQueue() {
    if (empty()) {
        cout << "\nCircular Queue is Empty!!!";
        return;
    }
    
    cout << "\nCircular Queue data (Front to Rear - Size: " << size() << "): ";
    
    int i = front;
    
    while (i != rear) {
        cout << data[i] << "\t";
        i = (i + 1) % MAX; 
    }
    
    cout << data[rear] << "\t"; 
    cout << "\n";
}
int main()
{
    CircularQueue myQueue; 
    int ch;

    do
    {
        cout << "\n\n ***CIRCULAR QUEUE OPERATIONS***";
        cout << "\n 1. Enqueue (Insert)";
        cout << "\n 2. Dequeue (Delete)";
        cout << "\n 3. Get Front (Peek)";
        cout << "\n 4. Display Queue";
        cout << "\n 5. Size";
        cout << "\n 6. EXIT";
        cout << "\n Enter your choice: ";
        
        if (!(cin >> ch)) {
            cin.clear();
            cin.ignore(10000, '\n');
            ch = -1;
        }

        switch (ch)
        {
            case 1: 
                myQueue.enqueue();
                break;
            case 2: 
                myQueue.dequeue();
                break;
            case 3: 
                if (!myQueue.empty()) {
                    cout << "\nFront Element: " << myQueue.getFront();
                } else {
                    myQueue.getFront(); 
                }
                break;
            case 4:
                myQueue.displayQueue(); 
                break;
            case 5:
                cout << "\nCurrent Queue Size: " << myQueue.size();
                break;
            case 6: 
                cout << "\nExiting program...";
                break;
            default:  
                cout << "Invalid choice";
        }
    } while (ch != 6);
    
    return 0;
}
