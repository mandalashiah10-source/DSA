
#include <iostream>
using namespace std;

int main() {

    int arr[6] = {2,3,4,5,6,7};
    int size = 6;

    int position_to_del = 3;

    for (int i = position_to_del - 1; i < size - 1; i++) {
        arr[i] = arr[i + 1];
    }

    size--;

    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
