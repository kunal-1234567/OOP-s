#include<iostream>
using namespace std;

int Sum(int arr[],int size){
    // base case 
    if(size == 0)
    return 0;

    if(size == 1){
        return arr[0];
    }

    int remainingPart=  Sum(arr+1,size-1);

    int sum = arr[0]+remainingPart;

    return sum;


}

int main(){

    int arr[]={2,4,2,6,7,8};
    int size = 6;

    int sum = Sum(arr,size);

    cout<<"sum of array is : "<<sum<<endl;
}