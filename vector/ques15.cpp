#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int n, k;
    cin >> n;
    cin >> k;
    int arr[n];
    for(int i=0; i<n; i++){
        cin >> arr[i];
    }
    int count=0; 
    for(int i=0; i<n; i=i+(2*k)){
        for(int j=0; j<k; j++){
            swap(arr[i+j],arr[i+k+j]);
        }
    }

    for(int i=0; i<n; i++){
        cout << arr[i] <<" ";
    }
    return 0;
}