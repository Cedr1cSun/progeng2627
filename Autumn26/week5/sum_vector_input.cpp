#include <iostream>
#include <vector>

double sum_vector(std::vector<double> vin){

    double sum = 0;

    int size = vin.size();
    for(int i = 0; i < size; i++){
        sum = sum + vin[i];
    }

    return sum;

}

int main(){
    std::vector<double> v;
    int n;
    double tmp;

    std::cout << "how many elements do you want to enter?" << std::endl;
    std::cin >> n;

    for(int i = 0; i < n; i++){
        std::cout << "please enter a number:" << std::endl;
        std::cin >> tmp;
        v.push_back(tmp);
    }

    std::cout << "the sum is: " << sum_vector(v) << std::endl;

}
