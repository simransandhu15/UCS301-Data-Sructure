#include<iostream>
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

    cout<<"sum of each row:\n";

    for (int i=0;i<r;i++){
        int sum=0;
        
        for (int j=0;j<c;j++){
            sum+=a[i][j];
        }

        cout<<"row "<<i+1<<" = "<<sum<<endl;

    }

    cout<<"sum of each column:\n";

    for (int j=0;j<c;j++){//i=rows and j=columns
        int sum=0;
        
        for (int i=0;i<r;i++){
            sum+=a[i][j];
        }

        cout<<"column "<<j+1<<" = "<<sum<<endl;
    }
    
    return 0;
}