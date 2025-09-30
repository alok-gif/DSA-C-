#include<iostream>
using namespace std;
int numOfDigits(int n)
{
    int count = 0;
    while (n > 0)
    {
        count++;
        n = n / 10;
    }
    return count;
}
int main(){
    int n;
    cin>>n;
    for ( int i = 0; i < n; i++)
    {
        int temp = i;
        while(temp){
            
        }
    }
    
    return 0;
}