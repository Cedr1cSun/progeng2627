#include <iostream>
#include <fstream>
#include <cstdlib>
#include <string>

int main(){
    std::string inputfilename;
    std::cout << "enter name of input file" << std::endl;
    std::cin >> inputfilename;

    std::ifstream infile;
    infile.open(inputfilename);

    if(!infile.is_open()){
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }

    int tmp;

    while(infile >> tmp){
        std::cout << tmp << std::endl;
    }

    infile.close();
}
