#include <iostream>
using namespace std;
int main(){
  int num[100],max,min,n;
  cout <<"Enter how many number you need: ";
  cin >>n;

  for(int i=0; i<n; i++){
    cout <<"enter "<< i+1 <<" number: ";
    cin >>num[i];
  }
  max= num[0];
  min = num[0];

  for(int i=0; i<n ;i++){
    if(num[i] > max){
      max =num[i];
    }else if(num[i] < min){
      min = num[i];
    }
  }
  cout <<"Your max number is-> "<<max<<endl;
   cout <<"Your min number is-> "<<min;

  return 0;
}