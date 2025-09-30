#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    sort(arr, arr + n, greater<int>());
    int fiveSum=0;
    for(int i=0; i<5; i++){
        fiveSum += arr[i];
    }
    cout<<fiveSum<<endl;
    int lastFive[5];
    sort(arr, arr + n);
    for(int i=0; i<5; i++){
        lastFive[i]=arr[i];
    }
    for(int i=0; i<5; i++){
        cout<<lastFive[i]<<" ";
    }
    
    

    return 0;
}