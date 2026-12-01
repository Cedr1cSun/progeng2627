#include <iostream>
#include <vector>

int min_vector_element(const std::vector<double>& vin){
    int size = vin.size();
    if(size == 0){
        return -1;
    }

    int min_index = 0;
    for(int i = 1; i < size; i++){
        // < rather than <= so a tie keeps the first index
        if(vin[i] < vin[min_index]){
            min_index = i;
        }
    }

    return min_index;
}

int main(){
    std::vector<double> v;

    std::cout << "{}: " << min_vector_element(v) << std::endl;

    v = {4};
    std::cout << "{4}: " << min_vector_element(v) << std::endl;

    v = {3, 0.5, -1};
    std::cout << "{3, 0.5, -1}: " << min_vector_element(v) << std::endl;

    v = {-2, 7, 1};
    std::cout << "{-2, 7, 1}: " << min_vector_element(v) << std::endl;

    v = {5, 1.5, 8, 2};
    std::cout << "{5, 1.5, 8, 2}: " << min_vector_element(v) << std::endl;

    v = {6, 2, 9, 2};
    std::cout << "{6, 2, 9, 2}: " << min_vector_element(v) << std::endl;
}
