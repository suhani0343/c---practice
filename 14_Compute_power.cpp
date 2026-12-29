#include<iostream>
using namespace std;
double Mypower(double x, int n){

    if(n==0) return 1.00;
    if(x==0) return 0.00;
    if(x==1) return 1.00;
    if(x==-1 && n%2==0) return 1.00;
    if(x==-1 && n%2!=0) return -1.00; 
    
    // if power is negative 
    long binform=n;
    if(n<0){
        x=1/x;
        binform=-binform;
    }

    double ans=1;
    while(binform > 0){
        if(binform % 2==1){
            ans*=x;
        }
        x *=x;
        binform /=2;
    }
    return ans;
}
int main(){
    double x;
    int n;
    cout<<"enter the number :"<<endl;
    cin>> x;
    cout<<"enter the power :"<<endl;
    cin>>n;
    double ans = Mypower(x, n);
    cout << "answer : " << ans << endl;
    return 0;
}