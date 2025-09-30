#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int N;
    cin>>N;
    string s;
    cin>>s;
    string res;
    string res2;
    for(int i=0;i<N;i++){
        if(isalpha(s[i])){
            s[i]=tolower(s[i]);
            cout<<s[i];
        }
        else if(isdigit(s[i])){
            cout<<s[i];
        }
        else{
            res2+=s[i];
        }
    }
    string total = res + res2;
    cout<<total<<endl;
    return 0;
}