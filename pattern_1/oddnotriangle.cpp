#include<iostream>
using namespace std;

// int main(){
//     cout<<"enter number : ";
//     int n;
//     cin>>n;
//     for(int i=1; i<=n; i++){
//         for(int j=1; j<=2*i-1; j+=2){
//             cout<<j;
//         }
//         cout<<endl;
//     }
// }

// int main(){
//     cout<<"enter number : ";
//     int n;
//     cin>>n;
//     for(int i=1; i<=n; i++){
//         int a = 1;
//         for(int j=1; j<=i; j++){
//             cout<<a;
//             a+=2;
//         }
//         cout<<endl;
//     }
// }

int main(){
    cout<<"enter number : ";
    int n;
    cin>>n;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=2*i-1; j++){
            if(j%2!=0){
                cout<<j;
            }

        }
        cout<<endl;
    }
}