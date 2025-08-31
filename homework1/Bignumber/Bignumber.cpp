#include <fstream>
#include <iostream>
#include <algorithm>
#include <string>

std::string sum(std::string str1, std::string str2) {
    std::string res = "";
    int carry = 0;
    std::string &s = str1.size() < str2.size() ? str1 : str2;
    int max = str1.size() > str2.size() ? str1.size() : str2.size();
    int min = str1.size() < str2.size() ? str1.size() : str2.size();
    s.append(max - min, '0');
    std::cout << str1 << " " << str2 << std::endl;
    for(int i = 0; i < max; ++i) {
        int n = str1[i] - '0' + str2[i] - '0' + carry;
        if(n < 10) {
            res += std::to_string(n);
            carry = 0;
        }
        else {
            res += std::to_string(n%10);
            carry = 1;
        }
    }
    if(carry) {
        res += '1';
    }
    return res;
}

int main() {
    std::ofstream out("Bignumber_out.txt");
    std::ifstream in("Bignumber_in.txt");
    if(!in) {
        std::cerr << "File not opened";
        return 0;
    }
    if(!out) {
        std::cerr << "File not opened";
        return 0;
    }
    std::string res = "0";
    while(!in.eof()) {
        std::string str;
        if(!getline(in ,str));
        std::reverse(str.begin(), str.end());
        res = sum(res, str);
    }
    std::reverse(res.begin(), res.end());
    out << res;
    return 0;
}