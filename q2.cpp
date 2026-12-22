// tower of hanoi problem

#include <iostream>

void TOH(int n,char from, char usin, char to){
    if (n <= 0) {
        return;
    }
    if (n == 1) {
        std::cout << "Transfer disk 1 from " << from << " to " << to << ".\n";
        return;
    }
    TOH(n-1,from,to,usin);
    std::cout<< "Transfer disk " << n << " from " << from << " to " << to << ".\n";
    TOH(n-1,usin,from,to);
    
    
}

int main(){
    int n;
    std::cin >> n;
    TOH(n,'A','B','C');
    return 0;
}