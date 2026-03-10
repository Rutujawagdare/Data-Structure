#include <iostream>
#include <cstring> 
#include <algorithm> 

using namespace std; 

#define MAX_SIZE 20 

// Global array to store book titles (string array)
char bookList[MAX_SIZE][80]; 

void takeBookInput();
void swapStrings(char str1[], char str2[]);
void bubbleSortBookTitles();
void displayBookTitles();


int main() 
{
    cout << "--- Online Bookstore Book Sorter ---" << endl;
    
   
    takeBookInput();
    
   
    if (N == 0) {
        cout << "\nNo books entered. Exiting." << endl;
        return 0;
    }
    
    
    cout << "\nUnsorted Book Titles (" << N << " books):" << endl;
    displayBookTitles();
    
    // 3. Sort the list
    bubbleSortBookTitles();
    
    // 4. Display sorted list
    cout << "\n\nSorted Book Titles (Alphabetical):" << endl;
    displayBookTitles();
    
    return 0;
}


void takeBookInput() {
    cout << "\nEnter the number of books to sort (max " << MAX_SIZE << "): ";
    if (!(cin >> N) || N <= 0 || N > MAX_SIZE) {
        cout << "\nInvalid number or size exceeded. Setting book count to 0." << endl;
        cin.clear();
        cin.ignore(10000, '\n');
        N = 0;
        return;
    }

    
    cin.ignore(); 
    
    cout << "\n--- Enter Book Titles ---" << endl;
    for (int i = 0; i < N; ++i) {
        cout << "Enter title for Book " << i + 1 << ": ";
        
        
        cin.getline(bookList[i], 80); 
    }
}


void swapStrings(char str1[], char str2[]) {
    // Temporary buffer size must match the max title size
    char temp[80]; 
    
    strcpy(temp, str1);
    strcpy(str1, str2);
    strcpy(str2, temp);
}

// Bubble Sort implementation for strings
void bubbleSortBookTitles() {
    bool swapped;
    
    // Use N for the actual number of books
    for (int i = 0; i < N - 1; i++) {
        swapped = false;
        
        for (int j = 0; j < N - i - 1; j++) {
            if (strcmp(bookList[j], bookList[j + 1]) > 0) { 
                
                swapStrings(bookList[j], bookList[j + 1]); 
                swapped = true;
            }
        }
        
        if (swapped == false) {
            break;
        }
    }
}

// Function to print the book titles
void displayBookTitles() {
    // Use N for the actual number of books
    for (int i = 0; i < N; ++i) {
        cout << i + 1 << ". " << bookList[i] << endl;
    }
}
