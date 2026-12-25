//Given two sorted arrays n1 and n2 of size m and n respectively, return the median of the two sorted arrays in (O(log(m+n))) time

#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>

double median(std::vector<int>& a, std::vector<int>& b) {
    int n1 = a.size();
    int n2 = b.size();
    if (n1 > n2) return median(b,a);
    int left = (n1 + n2 + 1) / 2;
    int n = n1+n2;
    int low = 0, high = n1;
    while(low <= high){
        int mid1 = (low + high) >> 1;
        int mid2 = left - mid1;
        int l1 = INT_MIN, l2 = INT_MIN;
        int r1 = INT_MAX, r2 = INT_MAX;

        if(mid1 < n1) r1 = a[mid1];
        if(mid2 < n2) r2 = b[mid2];
        if(mid1 - 1 >= 0) l1 = a[mid1-1];
        if(mid2 - 1 >= 0) l2 = b[mid2-1];

        if(l1 <= r2 && l2 <= r1) {
            if(n % 2 == 1) return std::max(l1,l2);
            else{
                return ((double)(std::max(l1,l2) + std::min(r1,r2))) / 2.0;
            }
        }
        else if(l1>r2){
                high = mid1 - 1;
        }
        else low = mid1 + 1;
    }
    return 0;
}

int main(){
    int n1, n2;
    std::cout << "n1: ";
    std::cin >> n1;
    std::vector<int> vec1(n1);
    std::cout << "Enter elements: ";
    for(int i = 0; i < n1; i++){
        std::cin >> vec1[i];
    }

    std::cout << "n2: ";
    std::cin >> n2;
    std::vector<int> vec2(n2);
    std::cout << "Enter elements: ";
    for(int j = 0; j < n2; j++){
        std::cin >> vec2[j];
    }

    double res = median(vec1,vec2);
    std::cout << "Median:" << res << "\n";
    return 0;

}