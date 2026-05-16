#include<iostream>
using namespace std;

bool BinarySearch(int arr[],int s,int e,int key){
    // base case 
    if(s>e)
    return false;

    int mid = s+(e-s)/2;

    // element found
    if(arr[mid]==key)
    return true;

    if(arr[mid]<key)
    {
        return BinarySearch(arr,mid+1,e,key);
    }
    else{
        return BinarySearch(arr,s,mid-1,key);
    }
}

int main(){

    int arr[6]={2,4,6,8,10,12};
    int size = 6;
    int key = 211;

    cout<<"present or not : "<<BinarySearch(arr,0,5,211)<<endl;

}
