//Write a program to rotate an array by K position

#include <iostream>


void printArray(std::vector<int>& arr){
    for(int i = 0; i < arr.size(); i++){
        std::cout << arr[i] << " ";
    }
    std::cout << "\n";
}

void reverseArray(std::vector<int>& arr, int i, int j){
    while(i<j){
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
        i++;
        j--;
    }
}

void rotate(std::vector<int>& arr, int k){
    reverseArray(arr,0,arr.size()-1);
    reverseArray(arr,0,k-1);
    reverseArray(arr,k,arr.size()-1);
}

int main(){
    int n;
    std::cout << "# of elements : ";
    std::cin >> n;
    std::vector<int> arr(n);
    for(int i = 0; i < n; i++){
        std::cin >> arr[i];
    }
    int k;
    std::cout << "Enter k : ";
    std::cin >> k;

    printArray(arr);
    rotate(arr,k);
    printArray(arr);




    return 0;
}