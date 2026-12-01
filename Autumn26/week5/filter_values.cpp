#include <iostream>
#include <vector>

int main(){
    std::vector<double> v;
    int n;
    double tmp, t;

    std::cout << "please enter n:" << std::endl;
    std::cin >> n;

    for(int i = 0; i < n; i++){
        std::cout << "please enter a number:" << std::endl;
        std::cin >> tmp;
        v.push_back(tmp);
    }

    std::cout << "please enter t:" << std::endl;
    std::cin >> t;

    for(int i = 0; i < n; i++){
        if(v[i] < t){
            std::cout << v[i] << std::endl;
        }
    }
}
