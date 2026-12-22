//Write a program to find the sum of 1 to n using recursion and also iteration.
//Use the time.h header file and analyse the difference in time.

#include <iostream>
#include <time.h>

int recursiveSum(int n){
    if(n == 1) return 1;
    else return n + recursiveSum(n-1);
}

int main(){
    int n;
    std::cin >> n;
    int sumI = 0;
    int sumR = 0;


    clock_t stI = clock();
    for(int i = 1; i <= n; i++){
        sumI += i;
    }
    clock_t endI = clock();


    clock_t stR = clock();
    sumR = recursiveSum(n);
    clock_t endR = clock();

    std::cout << "Sum (Iterative) : " << sumI << "\n Total Iterative Time : " << static_cast<double>(endI - stI) / CLOCKS_PER_SEC << " seconds.\n\n";
    std::cout << "Sum (Recursive) : " << sumR << "\n Total Recursive Time : " << static_cast<double>(endR - stR) / CLOCKS_PER_SEC << " seconds.\n\n";


    return 0;
}
