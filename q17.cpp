//Given an array of integers, in one operation you can increment or decrement any element by 1. Find the minimum operations required to make all elements equal.


#include <iostream>
#include <climits>
#include <algorithm>
#include <vector>

long long minOperation(std::vector<int>& arr){
    int n = arr.size();
    if(n == 0) return 0;
    std::sort(arr.begin(),arr.end());
    int mid = n / 2;
    int op = 0;
    for(int i = 0; i < arr.size(); i++){
        op += std::abs(static_cast<long long>(arr[i]) - arr[mid]);
    }
    return op;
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

    long long operations = minOperation(vec1);
    std::cout << "Min Operations: " << operations << "\n";
    return 0;
}