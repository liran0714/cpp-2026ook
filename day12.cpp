#include<iostream>
#include<cmath>
#include<iomanip>
using namespace std;
  double av(double a[],int n){double c=0;
      for(int i=0;i<n;i++){c+=a[i];
      
  }return c/n;
  }
double e(double a[],int n){double avg=av(a,n);
      double s=0;
       for(int i=0;i<n;i++){
           s+=(a[i]-avg)*(a[i]-avg);
       }double d=(double)s/(n-1);
      double f=sqrt(d);
      return f;
  }int ar(double v[],int n){
    int k=0;
    for(int i=1;i<n;i++){
        if(v[i]<v[k]){
            k=i;
        }
    }return k;
  }
  
int main (){
    int n;
    cin>>n;
    double a[25][6];
    for(int i=0;i<n;i++){
        for(int j=0;j<6;j++){
            cin>>a[i][j];
        }
    }double avg[25],sd[25];
    for(int i=0;i<n;i++){
        avg[i]=av(a[i],6);
        sd[i]=e(a[i],6);
    }int bavg=ar(avg,n);
    int bsd=ar(sd,n);
    cout << fixed << setprecision(3);
    cout << "The shortest average time (" << avg[bavg]
         << ") is from No." << bavg << endl;
    cout << "The smallest standard deviation (" << sd[bsd]
         << ") is from No." << bsd << endl;

    return 0;
}
