#include<iostream>
using namespace std;
int main(){
    int sumForward=0;
    int sumBackward=0;
    int n;
    cout<<"enter number of elements: ";
    cin>>n;
    int arr[n];
    cout<<"enter elements: ";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    for(int i=0; i<2; i++){
        sumForward+=arr[i];
    }
    for(int i=n-1; i>n-3; i--){
        sumBackward+=arr[i];
    }
    cout<<"Sum of first two: "<<sumForward<<endl;
    cout<<"Sum of last two: "<<sumBackward<<endl;
    return 0;
}