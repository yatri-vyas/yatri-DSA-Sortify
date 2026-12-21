#include<iostream>

using namespace std;

int main(){

    int arr[] = {1,2,-5,-89,-56,43,-6,54,78};
    int countPositive = 0;
    int countNegative = 0;

    int n = sizeof(arr)/sizeof(arr[0]);

    for(int i= 0 ; i<n; i++){
        if(arr[i] > 0){
            countPositive++;
        }

        if (arr[i] < 0){
            countNegative++;
        }
    }

    cout<<"Positive Count : "<<countPositive<<endl;
    cout<<"Negative Count : "<<countNegative;

}