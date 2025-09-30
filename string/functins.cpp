#include<iostream>
#include<string>
#include<algorithm>

using namespace std;
int main(){
    string s;
    bool found = false;
    cout<<"Enter a string: ";
    // cin>>s;
    getline(cin, s);
    int countingOf1=count(s.begin(), s.end(), '&');
    int countingOf2=count(s.begin(), s.end(), '#');
    if(countingOf1>0 && countingOf2>0 && s.length()%2==0){
        found=true;
    }
    if(found){
        cout<<"Yes";
    }
    else{
        cout<<"No";
    }
    return 0;
}