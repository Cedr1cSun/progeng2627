#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include <sstream>
#include <iomanip>
#include <cstdlib>

// as in the matrix sum program, the dimensions are assumed to be coherent:
// the number of columns of m1 equals the number of rows of m2

std::vector<double> line_to_vector(std::string s){

    std::stringstream ss;
    std::string tmp;
    std::vector<double> out;

    ss << s;
    while(ss >> tmp){
        out.push_back(std::stod(tmp));
    }
    return out;
}

std::vector<std::vector<double>> read_matrix_from_file(std::string input_file){

    std::ifstream infile;
    infile.open(input_file);
    if(!infile.is_open()){
        std::cout << "error opening file " << input_file << std::endl;
        std::exit(EXIT_FAILURE);
    }

    std::string line;
    std::vector<std::vector<double>> out;

    while(std::getline(infile, line)){
        out.push_back(line_to_vector(line));
    }

    return out;
}

double scalar_product(const std::vector<double>& v1, const std::vector<double>& v2){

    // the size is stored in an int so the comparison below is int with int
    int n = v1.size();
    double sum = 0;

    for(int i = 0; i < n; i++){
        sum = sum + v1[i] * v2[i];
    }

    return sum;
}

std::vector<double> get_column(const std::vector<std::vector<double>>& m, int col){

    int rows = m.size();
    std::vector<double> out;

    for(int i = 0; i < rows; i++){
        out.push_back(m[i][col]);
    }

    return out;
}

// element (i, j) of the product is row i of m1 times column j of m2
std::vector<std::vector<double>>
matrix_product
(
    const std::vector<std::vector<double>>& m1,
    const std::vector<std::vector<double>>& m2
)
{

    int rows = m1.size();
    int cols = m2[0].size();
    std::vector<std::vector<double>> out;

    for(int i = 0; i < rows; i++){

        std::vector<double> row;
        for(int j = 0; j < cols; j++){
            row.push_back(scalar_product(m1[i], get_column(m2, j)));
        }
        out.push_back(row);

    }

    return out;

}

std::string matrix_to_string(std::vector<std::vector<double>> m){

    int rows = m.size();
    int cols = m[0].size();
    std::stringstream out;
    out << std::fixed << std::setprecision(2);

    for(int i = 0; i < rows; i++){
        for(int j = 0; j < cols; j++){
            out << (m[i][j]) << "\t";
        }
        out << "\n";
    }

    return out.str();
}

int main(int argc, char* argv[]){

    if(argc != 3){
        std::cout << "two arguments needed" << std::endl;
        return EXIT_FAILURE;
    }

    std::vector<std::vector<double>> m1 = read_matrix_from_file(argv[1]);
    std::vector<std::vector<double>> m2 = read_matrix_from_file(argv[2]);

    std::vector<std::vector<double>> m3 = matrix_product(m1, m2);

    std::cout << matrix_to_string(m1) << std::endl;
    std::cout << "x" << std::endl << std::endl;
    std::cout << matrix_to_string(m2) << std::endl;
    std::cout << "=" << std::endl << std::endl;
    std::cout << matrix_to_string(m3) << std::endl;

}
