#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int N, M;
    cin >> N >> M;

    vector<vector<int>> num(N, vector<int>(M));

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            cin >> num[i][j];
        }
    }

    
    for(int i=0; i<N-1; i++){
        for(int j=0; j<M-1; j++){
            swap(num[i][j], num[i+1][j+1]);
        }
    }
    for(int i=0; i<N; i++){
        for(int j=0; j<M; j++){
            cout << num[i][j] << " ";
        }
        cout<< endl;
    }
    

    return 0;
}