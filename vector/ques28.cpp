#include<iostream>
using namespace std;
int main(){
    int K,N,M;
    cin>>K>>N>>M;
    cin.ignore();
    string s;
    getline(cin, s);
    int count=0;
    
    for(int i=0; i<K; i++){
        char ch=s[i];
        int val = (int)ch;

        if(val <= M){
            count++;
        }
    }
    cout<<count;

    return 0;
}