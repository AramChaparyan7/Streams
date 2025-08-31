#include <fstream>
#include <iostream>
#include <string>

int main() {
    std::ofstream out("log_fileout.txt");
    std::ifstream in("log_filein.txt");
    if(!in) {
        std::cerr << "File not opened";
        return 0;
    }
    if(!out) {
        std::cerr << "File not opened";
        return 0;
    }
    int error = 0;
    int info = 0;
    int warning = 0;
    while(!in.eof()) {
        std::string type;
        std::string s;
        if(!getline(in, type, ']')) {break;}
        if(!getline(in, s)) {break;}
        if(type == "[INFO") {
            ++info;
        } else if(type == "[WARNING"){
            ++warning;
        } else  if(type == "[ERROR") { 
            ++error;
            type += "]";
            out << type << s << std::endl;
        }
    }
    out << warning << "Warnings" << std::endl;
    out << error << "Errors" << std::endl;
    out << info << "Info" << std::endl;
    return 0;
}