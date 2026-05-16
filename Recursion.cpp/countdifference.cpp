#include<iostream>
using namespace std;

int main() {
    int arr[] = {-1, 1, 1, 2, 3};
    int size = 5;
    int start = 0;
    int end = 1;  
    int target = 4;
    int count = 0;

    while (end < size) {
        int diff = arr[end] - arr[start];
        
        if (diff == target) {
            count++;
            end++;  
        } 
        else if (diff < target) {
            end++;
        } 
        else {
            start++;  
        }
    }

    cout << "Pairs with difference equal to target: " << count << endl;
    return 0;
}