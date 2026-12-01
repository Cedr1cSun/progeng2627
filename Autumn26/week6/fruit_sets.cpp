#include <iostream>
#include <fstream>
#include <cstdlib>
#include <vector>
#include <string>

// returns the index of the first occurrence of s in vin, or -1 if not found
int search_vector(std::string s, const std::vector<std::string>& vin){
    int size = vin.size();
    for(int i = 0; i < size; i++){
        if(vin[i] == s){
            return i;
        }
    }
    return -1;
}

void union_vector(const std::vector<std::string>& vin1, const std::vector<std::string>& vin2, std::vector<std::string>& vout){
    // searching vout rather than vin1 also keeps out repeats within one file
    int size1 = vin1.size();
    for(int i = 0; i < size1; i++){
        if(search_vector(vin1[i], vout) == -1){
            vout.push_back(vin1[i]);
        }
    }
    int size2 = vin2.size();
    for(int i = 0; i < size2; i++){
        if(search_vector(vin2[i], vout) == -1){
            vout.push_back(vin2[i]);
        }
    }
}

void intersection_vector(const std::vector<std::string>& vin1, const std::vector<std::string>& vin2, std::vector<std::string>& vout){
    int size1 = vin1.size();
    for(int i = 0; i < size1; i++){
        if(search_vector(vin1[i], vin2) != -1 && search_vector(vin1[i], vout) == -1){
            vout.push_back(vin1[i]);
        }
    }
}

int main(){
    std::string filename1, filename2;
    std::cout << "enter names of the two input files" << std::endl;
    std::cin >> filename1 >> filename2;

    std::ifstream infile1;
    infile1.open(filename1);
    if(!infile1.is_open()){
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }

    std::vector<std::string> fruits1;
    std::string tmp;
    while(infile1 >> tmp){
        fruits1.push_back(tmp);
    }
    infile1.close();

    std::ifstream infile2;
    infile2.open(filename2);
    if(!infile2.is_open()){
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }

    std::vector<std::string> fruits2;
    while(infile2 >> tmp){
        fruits2.push_back(tmp);
    }
    infile2.close();

    std::vector<std::string> u;
    union_vector(fruits1, fruits2, u);

    std::ofstream unionfile;
    unionfile.open("union.txt");
    if(!unionfile.is_open()){
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }
    int usize = u.size();
    for(int i = 0; i < usize; i++){
        unionfile << u[i] << std::endl;
    }
    unionfile.close();

    std::vector<std::string> in;
    intersection_vector(fruits1, fruits2, in);

    std::ofstream intersectionfile;
    intersectionfile.open("intersection.txt");
    if(!intersectionfile.is_open()){
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }
    int insize = in.size();
    for(int i = 0; i < insize; i++){
        intersectionfile << in[i] << std::endl;
    }
    intersectionfile.close();
}
