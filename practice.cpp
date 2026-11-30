#include<iostream>
using namespace std;
int fact(int num){
    int fact=1;  
    for(int i=1; i<=num;i++){
      fact=fact*i; 
    }
    return fact; 
} 
bool isStrong(int num){
    int original=num; 
     int digit;
     int sum=0;  
     while(num>0){
        digit=num%10; 
         sum+=fact(digit); 
        num/=10; 
     }
     if(original==sum){
        return true ; 
     }
      return false ;
} 
int main(){
    int n; 
    cout<<"Enter the upper value"<<endl; 
    cin>>n; 
    int count=0; 
    for(int i=1;i<=n;i++){
    if((isStrong(i))){
        count++; 
    }
} 
    cout<<"The strong numbers are"<<" "<<count; 
    return 0; 
}