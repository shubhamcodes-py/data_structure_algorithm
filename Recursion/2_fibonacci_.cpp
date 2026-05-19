#include<iostream>
using namespace std;
int fiboo(int n){
if(n==1 || n==2) return 1;

return(fiboo(n-1) + fiboo(n-2));
}

int main(){
    int n;
    cout<<"enter n:";
    cin>>n;
    cout<<fiboo(n);


}