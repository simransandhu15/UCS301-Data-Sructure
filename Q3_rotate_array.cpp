#include <iostream>
using namespace std;

int main() {
    int arr[100],n,k;//k= how many times to rotate the array

    cout<<"Enter the number of elements : ";
    cin>>n;
    
    cout<<"Enter the elements : ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    cout<<"Enter k:";
    cin>>k;

    k=k%n; // to handle cases where k is greater than n
    
    //left rotation
    cout<<"Array after left rotation :";
    for(int i=k;i<n;i++){
        cout<<arr[i]<<" ";
    }

    for(int i=0;i<k;i++){
        cout<<arr[i]<<" ";
    }

    cout<< endl;

    //right rotation
    cout<<"Array after right rotation :";
    for(int i=n-k;i<n;i++){
        cout<<arr[i]<<" ";
    }

    for(int i=0;i<n-k;i++){
        cout<<arr[i]<<" ";
    }

    cout<< endl;

    return 0;

}