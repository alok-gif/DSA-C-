#include<iostream>
using namespace std;
int main(){
    int N,K;
    cin>>N>>K;
    string s;
    cin>>s;
    string str=s.substr(K,N-K)+s.substr(0,K);
    cout<<str;
    return 0;
}