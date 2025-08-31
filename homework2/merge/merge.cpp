#include <iostream>
#include <fstream>
#include <vector>
#include <sstream>
#include <unordered_set>

int main() {
    std::fstream in1("file1.csv");
    std::ifstream in2("file2.csv");
    std::fstream out("merged.csv");
    if(!in1.is_open()) {
        std::cerr << "Not opened" << std::endl;
    }   
    if(!in2.is_open()) {
        std::cerr << "Not opened" << std::endl;
    }
    if(!out.is_open()) {
        std::cerr << "Not opened" << std::endl;
    }

    std::string line1;
    getline(in1, line1);
    std::vector<std::string> headers1;
    std::vector<std::string> headers2;
    std::stringstream ss(line1);
    std::string header;
    while(getline(ss, header, ',')) {
        headers1.push_back(header);
    }
    std::string line2;
    getline(in2, line2);
    std::stringstream ss2(line2);
    while(getline(ss2, header, ',')) {
        headers2.push_back(header);
    }
    if(headers1 != headers2) {
        std::cout << "Invalid";
    }
    out << line1 << std::endl;

    std::unordered_set<std::string> st;
    std::string line;
    while(getline(in1, line)) {
        if(st.find(line) == st.end()) {
            st.insert(line);
            out << line << std::endl; 
        }
    }
    while(getline(in2, line)) {
        if(st.find(line) == st.end()) {
            st.insert(line);
            out << line << std::endl; 
        }
    }
 
    return 0;
}