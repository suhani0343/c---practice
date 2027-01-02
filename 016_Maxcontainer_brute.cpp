
/*GOAL:To find the maximum amount of water that can be stored
between two vertical lines using the brute force approach.

CONCEPTS:Arrays, Nested Loops, Brute Force Approach, 
Functions, min(), max(), Area Calculation.

QUESTION / PROBLEM STATEMENT: Given an array where each element represents the height
of a vertical line, find two lines that together with
the x-axis form a container that can store the maximum
amount of water.
Calculate the area using:
Area = Width * Height
Width = j - i
Height = min(arr[i], arr[j])
Check all possible pairs of lines and return the
maximum water container area.
Time Complexity: O(n²)
Space Complexity: O(1)
*/
#include<iostream> //This is by brute approch 
#include<algorithm>
using namespace std;
int Maxcontainer( int arr[],int n){
    int maxcwater=0;
    int w,h,area;
    for(int i=0; i<n ; i++){
        for(int j=i+1; j<n ; j++){
            w=j-i;
            h= min (arr[i],arr[j]);
            area= w*h;
            maxcwater= max(maxcwater, area);
        }
    }
    return maxcwater;
}
int main(){
    int n;
    cout<<"enter number of elements"<<endl;
    cin>>n;
    int arr[n];
    cout<<"enter the elements"<<endl;
    for(int k=0; k<n; k++){
        cin>> arr[k];
    }
    int Answer= Maxcontainer(arr,n);
    cout<<"Maximum water in container is(through area) :"<<Answer<<endl;
    return 0;
}