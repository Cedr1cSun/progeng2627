#include <iostream>
#include <vector>

int search_vector(int n, const std::vector<int>& vin){
    int size = vin.size();
    for(int i = 0; i < size; i++){
        if(vin[i] == n){
            return i;
        }
    }
    return -1;
}

int main(){
    std::vector<int> v;

    std::cout << "3 in {}: " << search_vector(3, v) << std::endl;

    v = {3, 2, 1, 3, 7};
    std::cout << "3 in {3, 2, 1, 3, 7}: " << search_vector(3, v) << std::endl;
    std::cout << "1 in {3, 2, 1, 3, 7}: " << search_vector(1, v) << std::endl;
    std::cout << "7 in {3, 2, 1, 3, 7}: " << search_vector(7, v) << std::endl;
    std::cout << "9 in {3, 2, 1, 3, 7}: " << search_vector(9, v) << std::endl;
}
