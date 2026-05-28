#include<iostream>
using namespace std;

int main(){
    cout<<"enter number of rows: ";
    int n;
    cin>>n;
    cout<<"enter number of coloumn: ";
    int m;
    cin>>m;

    for(int i=1; i<=n; i++){
        for(int j=1; j<=m; j++){
            cout<<"* ";
         }
        cout<<endl;
    }

}