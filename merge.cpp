#include <iostream>

using namespace std;


void merge(int arr[], int left, int mid, int right) {
    int i, j, k;
    int n1 = mid - left + 1; 
    int n2 = right - mid;    

    
    int L[n1], R[n2];

    
    for (i = 0; i < n1; i++)
        L[i] = arr[left + i];
    for (j = 0; j < n2; j++)
        R[j] = arr[mid + 1 + j];

    
    i = 0; 
    j = 0; 
    k = left; 

    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
            arr[k] = L[i];
            i++;
        } else {
            arr[k] = R[j];
            j++;
        }
        k++;
    }

    
    while (i < n1) {
        arr[k] = L[i];
        i++;
        k++;
    }

    
    while (j < n2) {
        arr[k] = R[j];
        j++;
        k++;
    }
}


void mergeSort(int arr[], int left, int right) {
    if (left < right) {
        
        int mid = left + (right - left) / 2;

        
        mergeSort(arr, left, mid);
        mergeSort(arr, mid + 1, right);

        
        merge(arr, left, mid, right);
    }
}


int main() 
{
    int a[20];
    int i, N; 

    cout << "Enter size of array (max 20): ";
    
    if (!(cin >> N)) {
        cin.clear();
        cin.ignore(10000, '\n');
        N = 0;
    }
    
    if (N <= 0 || N > 20) {
        cout << "\nInvalid array size. Exiting." << endl;
        return 1;
    }

    cout << "\nEnter Array Elements:" << endl;
    
    for (i = 0; i < N; i++) 
    {
        cin >> a[i];
    }
    
    
    mergeSort(a, 0, N - 1);

    cout << "\n\n\n Sorting Array Elements are: ";
    for (i = 0; i < N; i++) 
    {
        cout << "  " << a[i];
    }
    cout << endl;
    
    return 0;
}
