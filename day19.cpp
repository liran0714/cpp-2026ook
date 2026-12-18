#include<iostream>
using namespace std ;
struct stu {
    int xu;
    string name;
    bool used ;
};
int main (){
    int n;
    cin>>n;
    stu a[55];
    for(int i=0;i<n;i++){
        cin>>a[i].xu>>a[i].name;
        a[i].used=false;
    }for(int i=0;i<n;i++){
        if(a[i].used)continue;
    for(int j=n-1;j>i;j--){
        if(!a[j].used&&a[j].xu!=a[i].xu){
            cout<<a[i].name<<" "<<a[j].name<<endl;
            a[i].used=true;
            a[j].used=true;
            break;
        }
    }}
    return 0;
}
