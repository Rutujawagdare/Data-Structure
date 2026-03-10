#include <iostream>

using namespace std; 

int main() 
{
  
    int a[20], i, j, temp, N; 

    
    cout << "Enter size of array: ";
    if (!(cin >> N)) {
       
        cin.clear();
        cin.ignore(10000, '\n');
        N = 0;
    }
    
   
    if (N <= 0 || N > 20) {
        cout << "\nInvalid array size. Exiting." << endl;
        return 1;
    }

    cout << "\nEnter Array Elements:";
    
    for (i = 0; i < N; i++) 
    {
        cin >> a[i];
    }
    
    for (i = 1; i < N; i++) 
    {
        for (j = 0; j < N - i; j++) 
        {
            if (a[j] > a[j + 1]) 
            {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
    
    cout << "\n\n\n Sorting Array Elements are: ";
    for (j = 0; j < N; j++) 
    {
        cout << "  " << a[j];
    }
    cout << endl;
    
    return 0;
}
