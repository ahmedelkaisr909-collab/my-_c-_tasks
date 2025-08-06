#include <vector>
#include<iostream>
 using namespace std;
void applesandorangecount(int s, int t,int a, int b,vector<int> applesdistance, vector<int> orangesdistance, int m, int n){
    int countapple=0;
    int countorange=0;
    int applenew ;
    int orangenew;
      for (int i=0 ;i<m;i++){
applenew =a + applesdistance[i];
if (applenew>=s && applenew<=t){
    countapple++;
}
      }
 for (int j=0; j<n; j++){ 
    orangenew= b + orangesdistance[j];
     if (orangenew >=s&& orangenew<=t){
    countorange++;
 }
}
cout<<countapple <<endl;
cout<<countorange;

}



 int main() {
int s, t;
int a ,b;
int m,n;

;//the new position of apples and oranges
 cout<<"Entethe boundries ofthe house"<<endl;
 cin>>s>>t;
 if (s,t<1 || s,t>100000){
  cout <<"invalid input";
  return 0;
 }
 cout<< "enter the position of the apple and orange trees " <<endl;
 cin>>a>>b;
 if (a,b<1 || a,b>100000){
  cout <<"invalid input";
  return 0;
 }

 cout<<"enter the number of fallen apples and oranges"<<endl;
 cin>>m>>n; 
 if (m,n<1 || m,n>100000){
  cout <<"invalid input";
  return 0;
 }
  vector<int> applesdistance(m);
   vector<int> orangesdistance(n);
  for (int i=0 ;i<m;i++){
    cout<<"enter the distance of each apple"<<endl;
    cin >> applesdistance[i];
  }
  for (int j=0 ;j<n;j++){
    cout<<"enter the distance of each orange"<<endl;
    cin >> orangesdistance[j];
  }



   
  applesandorangecount(s,t,a,b,applesdistance,orangesdistance,m,n);
   
return 0;


 }