#include<iostream>
#include<iomanip>
using namespace std ;
struct stud {
    int  num;    
    char  name[10];  
    int  score[3];      
    int  sum;    
};
void d(struct stud t){
    cout<<t.num<<" "<<t.name<<" "<<t.score[0]<<" "<<t.score[1]<<" "<<t.score[2]<<" "<<t.sum<<endl;
}
int main (){
    int n;
    cin>>n;
    stud a[15];
    int zong =0;
    for(int i=0;i<n;i++){int s=0;
        cin>>a[i].num>>a[i].name>>a[i].score[0]>>a[i].score[1]>>a[i].score[2];
        s+=a[i].score[0]+a[i].score[1]+a[i].score[2];
        a[i].sum=s;
        zong+=a[i].sum;
    }for(int i=0;i<n;i++){
        d(a[i]);
    }double z=(double)zong/(n*3);
    cout<<"av="<<fixed<<setprecision(6)<<z<<endl;
     int max=a[0].sum;
    int j=0;
    for(int i=0;i<n;i++){
       if(a[i].sum>max){
           max=a[i].sum;
           j=i;
       }
    }d(a[j]);
    return 0;
}
