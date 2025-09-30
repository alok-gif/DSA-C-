#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int arr[7]={5,4,4,3,6,7,9};
    cout<<"Maximum element is: "<<*max_element(arr, arr+7);

    return 0;
}