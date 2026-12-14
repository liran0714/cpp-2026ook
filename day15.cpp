#include<iostream>
using namespace std ;
void d(int (*p)[5],int m,int n,int *max,int *h,int *l){
     *max=*(*(p+0)+0);
     *h=0;
    *l=0;
    
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
       if(*(*(p+i)+j)>*max){*max=*(*(p+i)+j);
            *h=i;
       *l=j;}
        }}
}
int main (){
    int a[3][5];
    int max,h,l;
    for(int i=0;i<3;i++){
        for(int j=0;j<5;j++){
            cin>>a[i][j];
        }
    }int (*p)[5];
    p=a;
    d(a,3,5,&max,&h,&l);
    cout<<max<<endl;
    cout<<h<<endl;
     cout<<l<<endl;
    return 0;
}
