#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int n;
    int s1=0, s2=0, s3=0;

    cin>>n;
    int i=0;
    for( ;i<n; i++){
        int a;

        cin>>a;
        int groupCount[a];

        for(int j=0; j<a; j++){
            cin>>groupCount[j];
        }
      

        int sum=0;
        for(int k=0; k<a; k++){
            sum += groupCount[k];
            

        }
        
        cout<<sum<<endl;
    }
       
   

    return 0;
}