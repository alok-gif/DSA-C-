#include<iostream>
#include<algorithm>
#include<iomanip>
using namespace std;
int main(){
    int n;
    
    cin>>n;
    for(int i=0; i<n; i++){
        int a;

        cin>>a;
        int groupCount[a];
        for(int j=0; j<a; j++){
            cin>>groupCount[j];
        }
        int max=0;
        max=*max_element(groupCount, groupCount+a);
        for(int k=0; k<a; k++){
            if(groupCount[k]>max){
                max=groupCount[k];
            }
        }
        cout<<max<<" ";

        int min=max;
        for(int k=0; k<a; k++){
            if(groupCount[k]<min){
                min=groupCount[k];
            }
        }
        cout<<min<<" ";

        float sum=0;
        for(int k=0; k<a; k++){
            sum+=groupCount[k];
        }
        cout<<sum<<" ";

        float avg=0;
        for(int l=0; l<a; l++){
            avg = sum/a;
        }
        cout<< fixed << setprecision(1) << avg<<endl;
    }
    
    

    return 0;
}