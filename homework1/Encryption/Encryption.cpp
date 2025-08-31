#include <fstream>
#include <iostream>

char encrypt(char c) {
    if(c >= 'a' && c < 'z') {
        return c+1;
    }
    if(c == 'z') {
        return 'a';
    }
    if(c >= 'A' && c < 'Z') {
        return c + 1;
    }
    if(c == 'Z') {
        return 'A';
    } return c;
}

int main() {
    std::ofstream out("Encryption_out.txt");
    std::ifstream in("Encryption_in.txt");
    if(!in) {
        std::cerr << "File not opened";
        return 0;
    }
    if(!out) {
        std::cerr << "File not opened";
        return 0;
    }
    while(true) {
        char c = in.get();
        if(in.eof()) {
            return 0;
        }
        out << encrypt(c);
    }
    return 0;
}