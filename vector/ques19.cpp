#include<iostream>
using namespace std;
int main(){
    int N;
    int K;
    cin >> N >> K;
    int arr[N];
    for(int i=0; i<N; i++){
        cin >>arr[i];
    }

    for(int i=0; i<N; i++){
        for(int j=i; j<N; j++){
            if(arr[i]+arr[j]==K){
                cout << arr[i] << " " << arr[j] << endl;
            }
        }
    }

    return 0;
}