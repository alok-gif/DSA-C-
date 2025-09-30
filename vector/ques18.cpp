#include<iostream>
#include<vector>
using namespace std;
int main(){
    int N, M;
    cin >> N >> M;
    int arr1[N];
    int arr2[M];
    vector<int> out;
    for(int i=0; i<N; i++){
        cin >> arr1[i];
    }
    for(int i=0; i<M; i++){
        cin >> arr2[i];
    }
   
    for(int i=0; i<N; i++){
         int count=0;
        for(int j=0; j<M; j++){
            if(arr1[i]>arr2[j]){
                count++;
            }
          
        }
        out.push_back(count);
    }
    
    for(int i=0; i<M; i++){
        cout<<out[i]<<" ";
    }
    return 0;
}