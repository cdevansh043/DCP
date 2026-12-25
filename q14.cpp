//Given two sorted arrays n1 and n2 of size m and n respectively, return the median of the two sorted arrays in (O(log(m+n))) time

#include <iostream>
#include <vector>

double median(std::vector<int>& arr1, std::vector<int>& arr2){
    std::vector<int> temp;
    int i = 0;
    int j = 0;
    int n1 = arr1.size();
    int n2 = arr2.size();
    while(i < n1 && j < n2){
        if(arr1[i] < arr2[j]){
            temp.push_back(arr1[i]);
            i++;
        }else{
            temp.push_back(arr2[j]);
            j++;
        }
    }

    while(i < n1){
        temp.push_back(arr1[i]);
        i++;
    }

    while(j < n2){
        temp.push_back(arr2[j]);
        j++;
    }

    int k = 0;
    int l = 0;
    int n3 = temp.size();
    while(k < n3 && l < n3){
        k++;
        l++;
        l++;
    }
    if(n3 == 0) return 0.0;

    if(n3 % 2 == 0){
        return static_cast<double>(temp[k-1] + temp[k]) / 2;
    }else{
        return temp[k-1];
    }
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