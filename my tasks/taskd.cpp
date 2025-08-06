#include<iostream>
using namespace std;
#include <cmath>
int diaganoldiffrence(int arr[100][100],int n){
    int sumprimary = 0;
    int sumsecodary = 0;
    for(int i=0; i<n ; i++){
        sumprimary += arr[i][i];
        sumsecodary += arr[i][n-i-1];
    }
    return abs(sumprimary - sumsecodary);
}

int main(){
    cout <<"enter the neuber of rows and coloumns";
    int n;
    cin>>n;
    if (n<0 ||n>100){
        cout <<"invalid input";
        return 0;
    }
 int arr [100][100];
    for (int i =0; i<n; i++){
        for (int j=0; j<n;j++)
        cin>> arr[i][j];


    }
  int  myresult;
  myresult = diaganoldiffrence(arr,n);
  cout <<myresult;
  return 0;
}