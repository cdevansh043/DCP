//Given an unsorted integer array, find the smallest missing positive integer


#include <iostream>
#include <vector>
#include <cmath>

int missing(std::vector<int>& arr){
    int n = arr.size();
    if(n == 0) return 1;
    for(int i = 0; i < n; i++){
        if(arr[i] <= 0){
            arr[i] = n + 1;
         }
    }

    for(int i = 0; i < n; i++){
        int val = std::abs(arr[i]);
        if(val >=1 && val <= n){
            arr[val - 1] = -std::abs(arr[val - 1]);
        }
    }

    for(int i = 0; i < n; i++){
        if(arr[i] > 0){
            return i + 1;
        }
    }
    return n + 1;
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

    int operations = missing(vec1);
    std::cout << "Min Operations: " << operations << "\n";
}