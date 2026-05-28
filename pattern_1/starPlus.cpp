#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"number of rows: "; //only odd number
    cin>>n;

    for(int i=1; i<=n; i++){
        if(n%2==0){
            break;
        }
        for(int j=1; j<=n; j++){
            if(i==n/2+1 || j==n/2+1){
                cout<<"* ";
            }
            else{
                cout<<"  ";
            }
        }
        cout<<endl;
    }
}