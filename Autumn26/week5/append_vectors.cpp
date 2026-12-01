#include <iostream>
#include <vector>

// expects vout to be empty, as with from_1_to_n on the page
void append_vectors(const std::vector<int>& vin1, const std::vector<int>& vin2, std::vector<int>& vout){
    int size1 = vin1.size();
    for(int i = 0; i < size1; i++){
        vout.push_back(vin1[i]);
    }

    int size2 = vin2.size();
    for(int i = 0; i < size2; i++){
        vout.push_back(vin2[i]);
    }
}

void print_vector(const std::vector<int>& v){
    int size = v.size();
    for(int i = 0; i < size; i++){
        std::cout << v[i] << " ";
    }
    std::cout << std::endl;
}

int main(){
    std::vector<int> v1, v2, v;

    v1 = {1, 7, 3, 4};
    v2 = {2, -2, 19};
    append_vectors(v1, v2, v);
    print_vector(v);

    v1 = {};
    v2 = {5, 6};
    v.clear();
    append_vectors(v1, v2, v);
    print_vector(v);

    v1 = {8};
    v2 = {};
    v.clear();
    append_vectors(v1, v2, v);
    print_vector(v);

    v1 = {};
    v2 = {};
    v.clear();
    append_vectors(v1, v2, v);
    print_vector(v);
}
