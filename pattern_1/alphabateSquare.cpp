#include<iostream>
using namespace std;

int main(){
    cout<<"enter number of rows: ";
    int n;
    cin>>n;

    for(int i=1; i<=n; i++){
        for(int j=65; j<=64+n; j++){
            cout<<(char)j<<" ";
         }
        cout<<endl;
    }

}