#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

int main(){
    int n;
    cin >> n;

    vector<int> arr;
    for(int i = 0; i < n; i++){
        int x;
        cin >> x;
        arr.push_back(x); // Correct way to populate arr
    }

    int freq = count(arr.begin(), arr.end(), 1);

    if(freq < arr.size()){
        arr.erase(arr.begin() + freq); // Safely erase
    }

    for(int i = 0; i < arr.size(); i++){
        cout << arr[i] << " ";
    }

    return 0;
}