#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int S1,S2,K;
    cin>>S1>>S2>>K;
    string s,i,j;
    cin>>s>>i;
    s=s.substr(S1-K, K)+s.substr(0,S1-K);
    i=i.substr(K, S2-K)+i.substr(0,K);
    j=s+i;
    cout<<j<<endl;
    string reversed = j;
    reverse(reversed.begin(), reversed.end());
    if(j == reversed){
        cout<<"TRUE"<<endl;
    }
    else{
        cout<<"FALSE"<<endl;
    }   

    return 0;
}