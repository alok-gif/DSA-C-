// #include<iostream>
// #include<vector>
// #include<algorithm>
// using namespace std;
// int main(){
//     int N,M;
//     cin >> N >> M;
//      vector<vector<int>> num(N, vector<int>(M));

//     for(int i=0; i<N; i++){
//         for(int j=0; j<M; j++){
//             cin >> num[i][j];
//         }
//     }
//     //Row SUm
//    vector<int> arr(M);
//     int iterator=0;
    
//     for(int i=0; i<=iterator; i++){
//         int sum=0;
//         int maxVal=num[i][0];
//         int minVal=[i][0];
//         for(int j=0; j<M; j++){
//             sum += num[i][j];
//             iterator++;
            
//             maxVal = max(maxVal, num[i][j]);
//             minVal = min(minVal, num[i][j]);

            
//         }
//        cout << sum << " " << maxVal << " " << minVal <<endl;
//     }

   
 
    
    
//     return 0;
// }


#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int N, M;
    cin >> N >> M;

    vector<vector<int>> num(N, vector<int>(M));

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            cin >> num[i][j];
        }
    }

    // Row-wise sum, max, min
    for (int i = 0; i < N; i++) {
        int sum = 0;
        int maxVal = num[i][0];
        int minVal = num[i][0];

        for (int j = 0; j < M; j++) {
            sum += num[i][j];
            maxVal = max(maxVal, num[i][j]);
            minVal = min(minVal, num[i][j]);
        }

        cout << sum << " " << maxVal << " " << minVal << endl;
    }

    return 0;
}