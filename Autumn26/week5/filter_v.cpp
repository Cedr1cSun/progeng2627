#include <iostream>
#include <vector>

// expects vout to be empty, as with from_1_to_n on the page
void filter_v(const std::vector<double>& vin, double t, std::vector<double>& vout){
    int size = vin.size();
    for(int i = 0; i < size; i++){
        if(vin[i] < t){
            vout.push_back(vin[i]);
        }
    }
}

void print_vector(const std::vector<double>& v){
    int size = v.size();
    for(int i = 0; i < size; i++){
        std::cout << v[i] << " ";
    }
    std::cout << std::endl;
}

int main(){
    std::vector<double> vin, v;

    vin = {3, 0.5, -1, 7, 2.5};
    filter_v(vin, 3, v);
    print_vector(v);

    v.clear();
    filter_v(vin, -1, v);
    print_vector(v);

    v.clear();
    filter_v(vin, 10, v);
    print_vector(v);

    vin = {};
    v.clear();
    filter_v(vin, 5, v);
    print_vector(v);
}
