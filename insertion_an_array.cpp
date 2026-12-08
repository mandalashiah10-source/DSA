 #include <iostream>
 using namespace std;
 
 int main() {
    int arr[5]={2,4,5,7,8};
    int size=5;

    int newPosition=2;
    int newElement=10;

    for ( int i=size-1 ; i>=newPosition;i--){
        arr[i+1]=arr[i];

    }
    arr[newPosition]=newElement;
    size++;

    for (int i =0;i<size;i++){
        cout<<arr[i]<<" ";
    }

    


    return 0;
 }