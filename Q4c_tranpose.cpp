#include <iostream>
using namespace std;
int main(){
    int a[10][10],r,c;

    cout<<"Enter rows and columns:";
    cin>>r>>c;

    cout<<"Enter elements of the matrix:\n";

    for (int i=0;i<r;i++){
        for (int j=0;j<c;j++){
            cin>>a[i][j];
        }
    }
    cout<<"Original matrix:\n";
       for (int i=0;i<r;i++){
        for (int j=0;j<c;j++){
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
}
    cout<<"Transpose of the matrix:\n";
    for (int j=0;j<c;j++){//transpose = rows become columns and columns become rows
        for (int i=0;i<r;i++){
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}