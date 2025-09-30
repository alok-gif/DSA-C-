#include<iostream>
using namespace std;
int main(){
    int n;
    int countEven=0;
    int countOdd=0;
    cout<<"enter number of elements: ";
    cin>>n;
    int arr[n];
    cout<<"enter elements: ";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    for(int i=0; i<n; i++){
        if(arr[i]%2==0){
            countEven++;
        }
        else{
            countOdd++;
        }
    }
    if(countEven>countOdd){
        cout<<"even";
    }
    else if(countOdd>countEven){
        cout<<"odd";
    }
    else{
        cout<<"tie";
    }
    return 0;
}