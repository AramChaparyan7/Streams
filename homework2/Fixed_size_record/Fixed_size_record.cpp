#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <algorithm>
#include <cctype>

int main() {
    std::ifstream in("file.txt");
    std::ofstream out("output.txt");
    if(!in.is_open()) {
        std::cerr << "Not opened" << std::endl;
    }   
    if(!out.is_open()) {
        std::cerr << "Not opened" << std::endl;
    }
    out << "ID" << ',' << "Name" << ',' << "Date" <<std::endl;
    std::string line;
    while(getline(in, line)) {
        std::string id = line.substr(0, 4);
        size_t s = 0;
        while(id[s] == '0') {
            ++s;
        }
        id.erase(0, s);
        std::string name = line.substr(4, 13);
        while(name[s] == ' ') {
            name.pop_back();
        }
        std::string date = line.substr(17, 8);
        date.insert(4, "-");
        date.insert(7, "-");
        out << id << ',' << name << ',' << date <<std::endl;        
    }
    return 0;
}