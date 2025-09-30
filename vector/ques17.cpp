#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int n;
    cin >> n;
    vector<int> arr;
    for(int i = 0; i < n; i++){
        int x;
        cin >> x;
        arr.push_back(x); 
    }
    int maxIndex = distance(arr.begin(), max_element(arr.begin(), arr.end()));
    int minIndex = distance(arr.begin(), min_element(arr.begin(), arr.end()));

    int arr = first(arr.begin(), maxIndex);
    
   

    return 0;
}