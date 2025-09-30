//given a alphanumeric string , let the sum 

#include<iostream>
using namespace std;
int main(){
    int N;
    cin>>N;
    string s;
    cin>>s;
    int sum=0;
    string res;
    for(int i=0; i<N; i++){
        if(isdigit(s[i])){
            sum+=(s[i]-'0')*(s[i]-'0');
        }
        else{
            res+=s[i];
        }

    }

    // cout<<sum<<endl;
    int sizeOfstr = res.size();
    int k = sum%sizeOfstr;
    if(sum%2==0){
        string t1=res.substr(sizeOfstr-k,sizeOfstr)+res.substr(0,sizeOfstr-k);
        cout<<t1<<endl;
    }
    else{
       string t2=res.substr(k,sizeOfstr)+res.substr(0,k);
       cout<<t2<<endl;
    }
    return 0;
}