#include <iostream>
#include <fstream>
#include <sstream>
#include <unordered_map>

struct my_map {
    std::unordered_map<std::string, std::string> mp;
    void set(const std::string& s, const std::string& c) {
        mp[s] = c;
    }
    std::string get(const std::string& s) {
        return mp[s];
    }
    void del(const std::string& s) {
        mp.erase(s);
    }
};

int main() {
    my_map mp;
    std::ofstream out("output.txt");
    std::ifstream in("input.txt");
    if(!out) {
        std::cerr << "not opened" << std::endl;
    }
    if(!in) {
        std::cerr << "not opened" << std::endl;
    }
    std::string line;
    while(getline(in, line)) {
        std::stringstream ss(line);
        std::string key;
        std::string value;
        getline(ss, key, '=');
        getline(ss, value);
        mp.set(key, value);
    }
    mp.set("date", "1999-10-03");
    mp.get("name");
    mp.del("age");
    for(const auto& it : mp.mp) {
        out << it.first << "=" << it.second << std::endl;
    }
    return 0;
}