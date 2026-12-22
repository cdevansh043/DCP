//Write a program check a number is prime or not
// 1 do it by running the loop 1 to n
// 2.⁠ ⁠By running a loop 1 to n/2
// 3.⁠ ⁠By running the loop 1 to start(n)


#include<iostream>
#include<time.h>

bool method1(int n){
    if (n == 1) return false;

    for(int i = 1; i < n; i++){
        if(i != 1 && n % i == 0){
            return false;
        }
    }
    return true;
}

bool method2(int n){
    if (n == 1) return false;

    for(int i = 1; i <= n/2; i++){
        if(i != 1 && n % i == 0){
            return false;
        }
    }
    return true;
}

bool method3(int n){
    if (n == 1) return false;

    for(int i = 1; i <= sqrt(n); i++){
        if(i != 1 && n % i == 0){
            return false;
        }
    }
    return true;
}

int main(){
    int n;
    std::cin >> n;

    bool prime1 = false;
    bool prime2 = false;
    bool prime3 = false;

    clock_t stI = clock();
    prime1 = method1(n);
    clock_t endI = clock();


    clock_t stII = clock();
    prime2 = method2(n);
    clock_t endII = clock();

    clock_t stIII = clock();
    prime3 = method3(n);
    clock_t endIII = clock();

    std::cout << "Prime (Method 1) : " << prime1 << "\n Total Time : " << static_cast<double>(endI - stI) / CLOCKS_PER_SEC << " seconds.\n\n";
    std::cout << "Prime (Method 2) : " << prime2 << "\n Total Time : " << static_cast<double>(endII - stII) / CLOCKS_PER_SEC << " seconds.\n\n";
    std::cout << "Prime (Method 3) : " << prime3 << "\n Total Time : " << static_cast<double>(endIII - stIII) / CLOCKS_PER_SEC << " seconds.\n\n";


    return 0;
}