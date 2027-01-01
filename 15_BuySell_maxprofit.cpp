#include<iostream>
#include<algorithm>
using namespace std;
int Maxprofit(int arr[], int n){
    int Bestprice= arr[0];
    int maxprofit=0;
    for(int i=0; i < n; i++){
        if(arr[i] > Bestprice){
            maxprofit=max(maxprofit, arr[i]-Bestprice);
        }
        Bestprice=min(Bestprice, arr[i]);
    }
    cout<<"best price to buy:"<<Bestprice << endl;
    cout<<"Maximum profit is :"<< maxprofit << endl;
    return maxprofit;
}
int main(){
    int n;
    cout<<"enter number of elements"<<endl;
    cin>>n;
    int arr[n];
    cout<<"enter the elements"<<endl;
    for(int j=0; j<n; j++){
        cin>> arr[j];
    }
    int Answer= Maxprofit(arr,n);
    cout<<Answer<<endl;
    return 0;
}