#include <fstream>
#include <iostream>
#include <unordered_set>

int main() {
    std::ofstream out("Compression_out.txt");
    std::ifstream in("Compression_in.txt");
    if(!in) {
        std::cerr << "File not opened";
        return 0;
    }
    if(!out) {
        std::cerr << "File not opened";
        return 0;
    }
    std::unordered_set<std::string> st;
    std::string str;
    while(!in.eof()) {
        if(!getline(in, str, ' ')) {break;}
        if(st.find(str) != st.end()) {
            out << "* ";
        } else {
            st.insert(str);
            out << str << " ";
        }
    }

    return 0;
}