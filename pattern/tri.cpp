#include<iostream>
using namespace std;
int main(){
    // int n;
    // cout<<"Enter no:";
    // cin>>n;
    // int m;
    // cout<<"Enter no. of columns:";
    // cin>>m;
//     for(int i=1;i<=n;i++){
//          for(int s=1;s<=n-i;s++){
//             cout<<" ";
//         }
//         for(int j=1;j<=2*i-1;j++){
//             cout<<"*";
//         }
       
//         cout<<endl;
        
    //}

//    for(int i=1;i<=n;i++){
//     for(int s=1;s<=n-i;s++){
//         cout<<" ";
//     }
//     for(int j=1;j<=i;j++){
//         cout<<j;
//     }
//     cout<<endl;
//    }
// for(int i=1;i<=n;i++){
//     for(int j=i;j<=n;j++){
//         cout<<j;
//     }
//     for(int k=1;k<=i-1;k++){
//             cout<<k;
//         }
//         cout<<endl;
//     }

// for(int i=1;i<=n;i++){
//     for(int j=1;j<=m;j++){
//         if(i==1 ||j==1||i==n ||j==m){
//             cout<<j;
//         }
//         else{
//             cout<<" ";
//         }

//     }
//             cout<<endl;
// }
// for(int i=1;i<=n;i++){
//     for(int j=1;j<=m;j++){
//         if((i+j)%2==0){
//             cout<<"1";
//         }
//         else{
//             cout<<"2";
//         }
//     }
//     cout<<endl;
// }
// for(int i=1;i<=n;i++){
//     for(int s=1;s<=n-i;s++){
//         cout<<" ";
//     }
//     for(int j=1;j<=i;j++){
//         cout<<j;
//     }
//         for(int k=i-1;k>=1;k--){
//             cout<<k;
//         }
//     cout<<endl;
// }
// int r=0;
// while(n>0){
//     int ld=n%10;
//     r=r*10+ld;
//     n=n/10;
// }
// cout<<r;

// int sum=0;
// for(int i=1;i<=n;i++){
//     if(i%2==0){
//         sum-=i;
//     }
//     else{
//         sum+=i;
//     }
// }
// cout<<sum;
// int a,b;
// cout<<"Enter base:";
// cin>>a;
// cout<<"Enter power:";
// cin>>b;
// int power=1;
// for(int i=1;i<=b;i++){
//     power*=a;
// }
// cout<<a<<" raised to the power " <<b<<" is:"<<power;
int n;
cout<<"Enter Number:";
cin>>n;
// int ml=(n/2)+1;
// int noa=1;
// int nsp=n;
// for(int i=1;i<=n;i++){
//     for(int j=1;j<=nsp;j++){
//         cout<<" ";
//     }
//     int a=64;
//     for(int k=1;k<=noa;k++){
//          cout<<(char)(a+k);
//     }
//     if(i<ml){
//         noa+=2;
//         nsp--;
//     }
//     else{
//         noa-=2;
//         nsp++;
//     }
// cout<<endl;
// }

//          *        
//          *
//          *
//          *
//  * * * * * * * * *
//          *
//          *        
//          *
//          *
          

int ml=(n/2)+1;
for(int i=1;i<=n;i++){
    for(int j=1;j<=n;j++){
        if(i==ml || j==ml){
            cout<<" "<<"*";
        }
        else{
            cout<<" "<<" ";
        }
    }
    cout<<endl;
}




    return 0;
}