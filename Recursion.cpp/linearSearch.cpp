#include<iostream>
using namespace std;

bool Search(int arr[],int size,int key){

    if(size == 0){
        return false;
    }

    if(arr[0]==key)
    return true;

    else{
        bool find = Search(arr+1,size-1,key);

        return find;
        
    }
   
}

int main(){

    int arr[]={2,4,2,6,7,8};
    int size = 6;
    int key = 5;

    bool ans = Search(arr,size,key);

    if(ans){
        cout<<"key is present in given array"<<endl;
    }
    else{
        cout<<"key is not present in array"<<endl;
    }

    return 0;
    
}