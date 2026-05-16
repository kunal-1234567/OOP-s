#include<iostream>
using namespace std;

int fibonacci(int n){
    // base case
    if(n==0)
    return 0;

    if(n==1)
    return 1;

    int ans = fibonacci(n-1) + fibonacci(n-2);

    return ans;


}

int main(){

    int n;
    cout<<"enter the number : "<<endl;
    cin>>n;

    int ans = fibonacci(n);

    cout<<"fibonacci number is : "<<ans;
    return 0;
}