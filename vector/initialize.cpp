#include<iostream>
#include<vector>
using namespace std;
int main(){
    //array has garbage value by default and 0 in vector
    vector<int> arr(5, 5);
    vector<int> arr1 = {2,3,4,5};
    for(int i=0; i<5; i++){
        cout<<arr[i]<<" ";
    }
    
    cout << endl;

     for(int i=0; i<4; i++){
        cout<<arr1[i]<<" ";
    }
    
    return 0;
}