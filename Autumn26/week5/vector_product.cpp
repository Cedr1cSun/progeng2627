#include <iostream>
#include <vector>

int main(){
    std::vector<double> v;

    v.push_back(2);
    v.push_back(3);
    v.push_back(4.5);

    std::cout << v[0] * (v[1] + v[2]) << std::endl;
}
