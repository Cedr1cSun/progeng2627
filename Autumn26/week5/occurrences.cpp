#include <iostream>
#include <vector>

int main(){
    std::vector<int> v;
    int n, tmp, s;

    std::cout << "please enter n:" << std::endl;
    std::cin >> n;

    for(int i = 0; i < n; i++){
        std::cout << "please enter a number:" << std::endl;
        std::cin >> tmp;
        v.push_back(tmp);
    }

    std::cout << "please enter s:" << std::endl;
    std::cin >> s;

    int count = 0;
    for(int i = 0; i < n; i++){
        if(v[i] == s){
            count++;
        }
    }

    if(count == 0){
        std::cout << "there are no occurrences of " << s << std::endl;
    }
    else{
        std::cout << "there are " << count << " occurrences of " << s << std::endl;
    }
}
