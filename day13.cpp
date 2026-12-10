#include<iostream>
using namespace std ;
void max_min(int a[],int n,int *max,int *min){
     *max=a[0];  *min=a[0];
    for(int i=0;i<n;i++){
        if(a[i]>*max)*max=a[i];
        if(a[i]<*min)*min=a[i];
    }
}
int main (){
    int n;
    cin>>n;
    int a[n];
    int max,min;
    for(int i=0;i<n;i++){
        cin>>a[i];
    }max_min(a,n,&max,&min);
        cout<<"max = "<<max<<endl;
    
     cout<<"min = "<<min<<endl;
    return 0;
}
