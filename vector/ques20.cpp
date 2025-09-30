#include<iostream>
using namespace std;
int main(){
    int N;
    cin >> N;
    int arr[N];
    
    for(int i=0; i<N; i++){
        cin >> arr[i];
    }
    for(int i=0; i<N; i++){
        bool flag=0;
        for(int j=i+1; j<N; j++){
            if(arr[i]<arr[j]){
                cout<<arr[j]<<" ";
                flag=1;
                break;
            }
          
        }
        if(flag==0){
        cout << "0" <<" ";
    }
    }
    return 0;
}