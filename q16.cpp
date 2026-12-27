//Given an integer array nums, find the contiguous subarray that has the largest product and return that product.


#include <iostream>
#include <climits>
#include <algorithm>
#include <vector>

int maximumProduct(std::vector<int>& arr){
    int n = arr.size();
    int min_prod = arr[0];
    int max_prod = arr[0];
    int global_prod = arr[0];
    for(int i = 1; i < n; i++){

        if(arr[i] < 0){
            std::swap(max_prod,min_prod);
        }

        min_prod = std::min(arr[i],arr[i]*min_prod);
        max_prod = std::max(arr[i], arr[i] * max_prod);
        global_prod = std::max(global_prod,max_prod);
    }
    return global_prod;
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

    int prod = maximumProduct(vec1);
    std::cout << "Max Product: " << prod << "\n";
    return 0;
}