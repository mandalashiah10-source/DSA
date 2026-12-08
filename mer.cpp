#include <bits/stdc++.h>
using namespace std;

int main(){
	int arr1[100] = {2, 4, 6}; // First array
    int size1 = 3;

    int arr2[100] = {8, 10, 12, 14}; // Second array
    int size2 = 4;

    int arr3[7];
    int mergedSize=7;

    for (int i =0;i<size1 ;i++){
        arr3[i]=arr1[i];

    }
     for (int i =0;i<size2 ;i++){
        arr3[i+size1]=arr2[i];
    }

    for(int i=0 ; i<mergedSize ; i++){
        cout<<arr3[i]<<" ";
    }

    return 0;
     }