#include <iostream>
using namespace std;

int main() {
    int arr[100];
    int n = 0;
    int choice,value,position,key;

    do {
        cout << "\n---- MENU ----\n";
        cout << "1. CREATE\n";
        cout << "2. DISPLAY\n";
        cout << "3. INSERT\n";
        cout << "4. DELETE\n";
        cout << "5. LINEAR SEARCH\n";
        cout << "6. EXIT\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

            case 1: {
                cout << "Enter number of elements: ";
                cin >> n;

                cout << "Enter elements:\n";
                for (int i = 0; i < n; i++) {
                    cin >> arr[i];
                }

                cout << "Array created successfully.\n";
                break;
            }
            case 2: 
                    cout << "Array elements: ";
                    for (int i = 0; i < n; i++) {
                        cout << arr[i] << " ";
                    }
                    cout << "\n";
                    break;
        
            case 3: 
                    cout << "Enter position (1 to " << n + 1 << "): ";
                    cin >> position;

                    cout << "Enter value :";
                    cin >> value;
                    if (position >=1 && position <=n + 1) {
                        for (int i = n; i >= position; i--) {
                            arr[i] = arr[i - 1];
                        }
                        arr[position - 1] = value;
                        n++;

                        cout << "Element inserted.\n";
                    }
                else{
                   cout << "Invalid position.\n"; 
                }
                
                break;
            
            case 4: 
                    cout << "Enter position to delete (1 to " << n << "): ";
                    cin >> position;
                    if (position >=1 && position <= n) {
                        for (int i = position - 1; i < n - 1; i++) {
                            arr[i] = arr[i + 1];
                        }
                        n--;
                        cout << "Element deleted.\n";
                    }
                    else{
                        cout << "Invalid position.\n";
                    }
                
                break;
            
            case 5: 
                    cout << "Enter value to search: ";
                    cin >> key;
                    {
                    int found= -1;

                    for (int i = 0; i < n; i++) {
                        if (arr[i] == key) {
                            found = i;
                            break;
                        }
                    }
                    if (found!= -1) {
                        cout << " element found at position "
                        << found + 1 << ".\n";
                    } else {
                        cout << "element not found .\n";
                    }
                }
                break;
            
            case 6:
                cout << "Exiting program.\n";
                break;
            default:
                cout << "Invalid choice. Please select a valid option.\n";
        }
    } while (choice != 6);

    return 0;
}
