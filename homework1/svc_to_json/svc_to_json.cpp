#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>
#include <algorithm>

int main() {
    std::ifstream input("data.csv");
    if(!input.is_open()) {
        std::cerr << "Not opened" << std::endl;
    }   
    std::ofstream output("data.json");
    if(!output.is_open()) {
        std::cerr << "Not opened" << std::endl;
    }
    std::vector<std::string> headers;
    std::string header;
    if(std::getline(input, header)) {
        std::stringstream ss(header);
        while(std::getline(ss, header, ',')) {
            headers.push_back(header);
        }
    }
    output << "[\n";
    std::string line;
    bool comma = false;
    while(getline(input, line)) {
        if(comma) {
            output << ",\n";
        }
        comma  = true;
        output << "{ ";
        std::stringstream ss(line);
        std::string field;
        for(size_t i = 0; i < headers.size(); ++i) {
            std::getline(ss, field, ',');
            output << "\"" << headers[i] << "\": ";

            if(std::all_of(field.begin(), field.end(), ::isdigit)) {
                output << field;
            } 
            else {
                output << "\"" << field << "\"";
            }
            if(i != headers.size() - 1) {
                output << ", ";
            }
        }
        output << "}";
    }
    output << "\n]\n";
    input.close();
    output.close();
    return 0;
}