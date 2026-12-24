//Move all zeros to the end while maintaining the order of other elements.

#include<iostream>

int main(){
    std::vector<int> arr = {1,0,0,0,-3,7,2,3,8};
    int n = arr.size();
    int idx = -1;
    for(int i = 0; i < n; i++){
        if(arr[i] != 0){
            idx++;
            arr[idx] = arr[i];
        }
    }

    while(idx < n - 1){
        idx++;
        arr[idx] = 0;
    }

    for(int i = 0; i < n; i++){
        std::cout << arr[i] << " ";
    }



    return 0;
}