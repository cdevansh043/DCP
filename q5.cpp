// Write a program to arrange all strings in lexographical order? Input n strings and get the output

#include <iostream>
#include <string>
#include <vector>

bool compare(std::string& s1, std::string& s2){
    int l1 = s1.length();
    int l2 = s2.length();
    int tl = l1 > l2 ? l2 : l1;
     for (int i = 0; i < tl; i++) {
        if (s1[i] < s2[i]) {
            return true;
        }
        if (s1[i] > s2[i]) {
            return false;
        }
    }
    return l1 <= l2;

}

void merge(std::vector<std::string>& s, int i, int mid, int j){
    std::vector<std::string> res;
    int k = i;
    int l = mid;
    while(k < mid && l < j){
        if(compare(s[k],s[l])){
            res.push_back(s[k]);
            k++;
        }else{
            res.push_back(s[l]);
            l++;
        }
    }
    while(k < mid){
        res.push_back(s[k]);
        k++;
    }
    while(l < j){
        res.push_back(s[l]);
        l++;
    }
    for(int q = 0; q < res.size(); q++){
        s[i + q] = res[q];
    }
}

void lexographical(std::vector<std::string>& s, int i, int j){
    if(j - i > 1){
        int mid = i + (j - i) / 2;
        lexographical(s,i,mid);
        lexographical(s,mid,j);
        merge(s,i,mid,j);
    }
}

int main(){
    int n;
    std::cin >> n;
    std::vector<std::string> s(n);
    for(int i = 0; i <= n; i++){
        std::getline(std::cin, s[i]);
    }
    lexographical(s,0,n);
    std::cout << std::endl;
    for(std::string a : s){
        std::cout << a << "\n";
    }


    return 0;
}