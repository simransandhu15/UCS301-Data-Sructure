#include <iostream>
using namespace std;

int main(){
    int a[10][10],b[10][10],result[10][10];
    int r1,c1,r2,c2;

    cout << "Enter rows and columns for first matrix: ";
    cin >> r1 >> c1;

    cout << "Enter rows and columns for second matrix: ";
    cin >> r2 >> c2;

    if(c1 != r2){
        cout << "matrix multiplication not possible";
        return 0;
    }

    // Input first matrix
    cout << "Enter elements of first matrix:\n";
    for(int i = 0; i < r1; i++){
        for(int j = 0; j < c1; j++){
            cin >> a[i][j];
        }
    }

    // Input second matrix
    cout << "Enter elements of second matrix:\n";
    for(int i = 0; i < r2; i++){
        for(int j = 0; j < c2; j++){
            cin >> b[i][j];
        }
    }

    // Initialize result matrix to zero
    for(int i = 0; i < r1; i++){
        for(int j = 0; j < c2; j++){
            result[i][j] = 0;
        }
    }

    // Perform matrix multiplication
    for(int i = 0; i < r1; i++){ //i select row of first matrix
        for(int j = 0; j < c2; j++){//j select column of second matrix
            for(int k = 0; k < c1; k++){// k moves across the matching elements and performs the multiplication 
                result[i][j] += a[i][k] * b[k][j];//formula for matrix multiplication
            }
        }
    }

    // Output result matrix
    cout << "Resultant matrix:\n";
    for(int i = 0; i < r1; i++){
        for(int j = 0; j < c2; j++){
            cout << result[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}