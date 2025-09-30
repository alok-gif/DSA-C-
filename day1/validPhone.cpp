#include<iostream>
using namespace std;
int main(){
    int n;
    int x;
    cin>>n>>x;
    int phone=n*x;
    int check=phone/10000;
    if(check>=1 && check<=9){
        cout<<"valid";
    }
    else{
        cout<<"not a valid";
    }

    return 0;
}