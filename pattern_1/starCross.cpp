#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"enter odd number of rows: "; //only odd number
    cin>>n;

    for(int i=1; i<=n; i++){
        if(n%2==0){
            break;
        }
        for(int j=1; j<=n; j++){
            if(i==j || i+j==n+1){
                cout<<"*";
            }
            else{
                cout<<" ";
            }
        }
        cout<<endl;
    }
    cout<<"enter odd number";
}