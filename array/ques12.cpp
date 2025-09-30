#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter number of groups: ";
    cin>>n;
    for(int i=0; i<n; i++){
        int a;
        cout<<"enter the first input: ";
        cin>>a;
        string s;
        cout<<"enter the string: ";
        cin>>s;
        if(s == "INT"){
            int arr[a];
            int sum=0;
            cout<<"enter" << a << "numeric elements: ";
            for(int j=0; j<a; j++){
                cin>>arr[j];
            }
            for(int k=0; k<a; k++){
                sum+=arr[k];
            }
            cout<<sum<<endl;
        }
        else if(s == "STRING"){
            string t;
            cout<<"enter" << a <<
        }
       

        
        }
        cout<<"Sum of elements in group "<<i+1<<": "<<sum<<endl;
    }
    return 0;
}