#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main(){
    int N;
    cin >> N;
    
    vector<int> P(N);
    for(int i=0; i<N; i++){
        cin >> P[i];
    }

    
    int maximum = *max_element(P.begin(), P.end());
    int minimum = *min_element(P.begin(), P.end());

    int profit = maximum-minimum;
    cout << profit <<endl;
    return 0;
}