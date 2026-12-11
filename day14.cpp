#include<iostream>
using namespace std ;
void c(int *p,int t){
    int *left=p;
    int *right=p+t-1;
    while(left<right){
        int te=*left;
        *left=*right;
        *right=te;
        left++;
        right--;
    }
}
int main (){
    int t;
    cin>>t;
    for(int i=0;i<t;i++){
        int n;
        cin>>n;
        int a[n];
        for(int j=0;j<n;j++){
       cin>>a[j];
   }c(a,n);
        for(int j=0;j<n;j++){
            if(j>0)cout<<" "<<a[j];
            else cout<<a[j];
        }cout<<endl;
        
    }
    return 0;
}
