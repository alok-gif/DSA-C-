#include<iostream>
using namespace std;
int main(){
    string s;
    int n;
    cin>>n;
    cin.ignore();
    getline(cin,s);
    // cin>>s;
    cout<<n<<endl;
    cout<<s;
    return 0;
}