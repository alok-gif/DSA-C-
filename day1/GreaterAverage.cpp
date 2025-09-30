#include<iostream>
using namespace std;
int main(){
    int a, b, c;
    cin>>a>>b>>c;
    int avg = (a + b)/2;
    if(avg>c){
        cout<<"it is greater";
    }
    else{
        cout<<"it is not greater";
    }
    return 0;
}