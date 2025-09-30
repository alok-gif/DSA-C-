#include<iostream>
#include<string>
using namespace std;
int main(){
    int len, k;
    cin>>len>>k;
    cin.ignore();
    string s;
    getline(cin, s);
    int st=k, e=s.length()-k-k;
    // cout<<e;
    string str=s.substr(st,e);
    cout<<str;
    

    return 0;
}