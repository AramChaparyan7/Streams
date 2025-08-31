#include <iostream>
#include <fstream>
#include <filesystem>
#include <string>

int main() {
    std::ifstream log("app.log");
    if(!log.is_open()) {
        std::cerr << "Not opened" << std::endl;
    }  
    std::filesystem::path p{"app.log"}; 
    while(true) {
        if(std::filesystem::file_size(p) > 1000) {
            if(!std::filesystem::exists("app0.log")) {
                std::filesystem::rename("app.log", "app0.log");
                std::ofstream{"app.log"};
                continue;
            }
            size_t s = 0;
            while(std::filesystem::exists("app" + std::to_string(s) + ".log")) {
                ++s;
            }
            for(int i = s; i < 0; --i) {
                std::string name1 = "app" + std::to_string(i) + ".log";
                std::string name2 = "app" + std::to_string(i + 1) + ".log";
                std::filesystem::rename(name1, name2);
                std::filesystem::rename("app.log", "app0.log");
                std::ofstream{"app.log"};
            }
        }
    }
}