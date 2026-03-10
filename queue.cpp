#include <iostream>
using namespace std; 
#define MAX 10

int data[MAX];
int rear, front;

void initialize();
bool empty();
bool full();
void insertion();
void deletion();
void print();

int main()
{
    int ch;
    
  
    initialize();
    
    do
    {
        
        cout << "\n ***QUEUE OPERATIONS***";
        cout << "\n 1. Insertion";
        cout << "\n 2. Deletion";
        cout << "\n 3. Print";
        cout << "\n 4. EXIT";
        cout << "\n Enter your choice: ";
        
       
        if (!(cin >> ch)) {
            
            cin.clear();
            cin.ignore(10000, '\n');
            ch = -1; // Set an invalid choice
        }

        switch (ch)
        {
            case 1: 
                if (full() == false)
                {
                    insertion();
                }
                else
                {
                    cout << "\nQueue is Full!!!";
                }
                break;
            case 2: 
                if (empty() == false)
                {
                    deletion();
                }
                else
                {
                    cout << "\nQueue is Empty!!!";
                }
                break;
            case 3: 
                print();
                break;
            case 4: 
                cout << "\nExiting program...";
                break;
            default:  
                cout << "Invalid choice";
        }
    } while (ch != 4);
    
    return 0;
}


void initialize()
{
    rear = -1;
    front = -1;
}

bool full()
{
    if (rear == MAX - 1)
        return true;
    else
        return false;
}

bool empty()
{
    if (front == -1)
        return true;
    else
        return false;
}

void insertion()
{   
    int x;
    cout << "Enter data to be insert: ";
    cin >> x;
    
    if (front == -1)
    {
        front = 0;
    }
    
    rear = rear + 1;
    data[rear] = x;
    cout << "\nData " << x << " inserted successfully.";
}

void deletion()
{
    int x;
    x = data[front];
    
    if (front == rear)
    {
        rear = -1;
        front = -1;
    }
    else
    {
        front = front + 1;
    }
    
    cout << "\nDeleted data = " << x;
}

void print()
{
    if (front == -1)
    {
        cout << "\nQueue is Empty!!!";
    }
    else
    {
        cout << "\nQueue data: ";
        for (int i = front; i <= rear; i++)
        {
            cout << data[i] << "\t";
        }
        cout << "\n";
    }
}
