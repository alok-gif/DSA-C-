#include<iostream>
using namespace std;
int main(){
    int N,K;
    cin>>N>>K;
    string s;
    cin>>s;
    string str=s.substr(N-K,N)+s.substr(0,N-K);
    cout<<str;
    return 0;
}