#include <iostream>
#include <fstream>
#include <string>
#include <cstdlib>

int main(int argc, char* argv[]){

    if(argc != 2){
        std::cout << "one argument needed: the name of a text file" << std::endl;
        return EXIT_FAILURE;
    }

    std::ifstream infile;
    infile.open(argv[1]);
    if(!infile.is_open()){
        std::cout << "error opening file " << argv[1] << std::endl;
        return EXIT_FAILURE;
    }

    // std::getline keeps the spaces and blank lines that >> would skip
    std::string line;
    while(std::getline(infile, line)){
        std::cout << line << std::endl;
    }

    infile.close();
}
