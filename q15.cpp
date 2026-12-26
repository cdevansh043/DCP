//Given an unsorted integer array nums, return the smallest missing positive integer. You must implement an algorithm that runs in O(N) time and uses O(1) auxiliary space.

#include <iostream>

int missing(std::vector<int>& arr){
    int n = arr.size();
    for(int i = 0; i < n; i++){
        if(arr[i] <= 0){
            arr[i] = n+1;
        }
    }

    for(int i = 0; i < n; i++){
        int val = abs(arr[i]);
        if(val <= n){
            arr[val-1] = -std::abs(arr[val - 1]);
        }
    }

    for(int i = 0; i < n; i++){
        if(arr[i] > 0){
            return i+1;
        }
    }
    return n+1;
}

int main(){
    int n;
    std::cout << "n: ";
    std::cin >> n;
    std::vector<int> vec1(n);
    std::cout << "Enter elements: ";
    for(int i = 0; i < n; i++){
        std::cin >> vec1[i];
    }

    int miss = missing(vec1);
    std::cout << "Missing Value: " << miss << "\n";

    return 0;
}