// #include<iostream>
// using namespace std;
// int main(){
//     int N;
//     cin>>N;
//     string s[N];
//     for(int i=0; i<N; i++){
//         cin>>s[i];
//     }
//     for(int i=0; i<N/2; i++){
//         // cin>>s[i];
//         int len = s[i].length();
//         string P1=s[i].substr(0, i-1);
//         string P2=s[N-1-i].substr(len-1-i);
//         cout<<P1+P2<<" ";
//     }

    
    
//     return 0;
// }

#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n; 

    vector<string> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    string result = "";

    for (int i = 0; i < n / 2; i++) {
        int len = i + 1;  

    
        result += arr[i].substr(0, len);

        result += arr[n - i - 1].substr(arr[n - i - 1].size() - len, len);

        result += " ";
    }

    cout << result << endl;
    return 0;
}