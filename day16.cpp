#include<iostream>
#include<string>
using namespace std ;
void d(string s){
    const char *p=s.c_str();
    const char *end=p+s.length();
    while(p<end){
        if(*p==' '){
            cout<<' ';
            p++;
        }else{
            const char *q=p;
            while(q<end&&*q!=' ')q++;
            const char *k=q;
                while(k>p){k--;
                    cout<<*k;
                }p=q;
        }
    }cout<<endl;
    
}
int main (){
    string s;
    getline(cin,s);
    d(s);
    return 0;
}
