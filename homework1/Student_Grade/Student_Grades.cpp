#include <fstream>
#include <iostream>
#include <string>

int main() {
    std::ofstream out("Studentout.txt");
    std::ifstream in("Studentin.txt");
    if(!in) {
        std::cerr << "File not opened";
        return 0;
    }
    if(!out) {
        std::cerr << "File not opened";
        return 0;
    }
    while(!in.eof()) {
        std::string name, midterm, final, homework;
        if(!getline(in, name, ',')) {break;}
        if(!getline(in, midterm, ',')) {break;}
        if(!getline(in, final, ',')) {break;}
        if(!getline(in, homework)) {break;}
        double midgrade = stod(midterm);
        double finalgrade = stod(final);
        double homeworkgrade = stod(homework);
        double grade = 0.3 * midgrade + 0.3 * finalgrade + 0.4 * homeworkgrade;
        out << name << " : " <<  grade << std::endl;
    }
    return 0;
}