#include <iostream>
#include <fstream>
#include <sstream>
#include <unordered_map>
#include <vector>

struct database{
    std::unordered_map<std::string, std::unordered_map<std::string, std::string>> mp;
    std::string get(const std::string& s, const std::string& c) {
        return mp[s][c];
    }
};

int main() {
    std::ifstream in("input.txt");
    if(!in) {
        std::cerr << "not opened" << std::endl;
    }
    database db;
    std::string line;
    while(getline(in, line)) {
        if(line == "\n") { continue; }
        if(line[0] == '[') {
            line.erase(0, 1);
            std::string key;
            std::stringstream ss(line);
            getline(ss, key);
            key.erase(key.size() - 1, 1);
            std::unordered_map<std::string, std::string> m;
            while(getline(in ,line)) {
                if(line == "\n") { break;}
                std::stringstream s(line);
                std::string k;
                std::string val;
                getline(s, k, '=');
                getline(s, val);
                m[k] = val;
            }
            db.mp[key] = m;
        }
    }
    std::cout << db.get("Database", "port") << std::endl;
    std::cout << db.get("Database", "host") << std::endl;
    std::cout << db.get("Logging", "level") << std::endl;
    std::cout << db.get("Logging", "value") << std::endl;
    return 0;
}