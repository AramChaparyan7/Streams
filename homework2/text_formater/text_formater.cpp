#include <iostream>
#include <fstream>
#include <sstream>
#include <algorithm>
#include <cctype>
#include <unordered_map>

int main() {
    std::ifstream in("file.txt");
    std::ifstream cfg("format.txt");
    std::ofstream out("output.txt");
    if(!in.is_open()) {
        std::cerr << "Not opened" << std::endl;
    }   
    if(!cfg.is_open()) {
        std::cerr << "Not opened" << std::endl;
    }
    if(!out.is_open()) {
        std::cerr << "Not opened" << std::endl;
    }
    std::string line;
    std::unordered_map<std::string, std::string> mp;
    while(getline(cfg, line)) {
        std::stringstream ss(line);
        std::string tmp;
        getline(ss, tmp, '=');
        getline(ss, mp[tmp]);
    }
    size_t size = 0;
    out << mp["prefix "];
    while(getline(in, line)) {
        std::stringstream ss(line);
        while(getline(ss, line, ' ')) {      
            if(mp["uppercase "] == " title") {
                line[0] &= ~32;
            } 
            else if(mp["uppercase "] == " all") {
                std::transform(line.begin(), line.end(), line.begin(), toupper);
            }
            size += line.size();
            if(size > std::stoull(mp["wrap "])) {
                out << "\n";
                out << mp["prefix "];
                size = line.size();
            }
            out << line << " ";
            if(line[line.size() - 1] == '\n') {
                out << mp["prefix "];
            }
        }
    }
    return 0;
}