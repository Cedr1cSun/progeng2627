#include <iostream>
#include <vector>

void merge_vectors_int(const std::vector<int>& v1, const std::vector<int>& v2, std::vector<int>& merged){
    int size1 = v1.size();
    int size2 = v2.size();
    int i = 0;
    int j = 0;

    // both inputs are sorted, so the smaller of the two front elements is the next one
    while(i < size1 && j < size2){
        if(v1[i] <= v2[j]){
            merged.push_back(v1[i]);
            i++;
        }
        else{
            merged.push_back(v2[j]);
            j++;
        }
    }

    // at most one of these loops runs: it copies what is left of the other vector
    while(i < size1){
        merged.push_back(v1[i]);
        i++;
    }
    while(j < size2){
        merged.push_back(v2[j]);
        j++;
    }
}

void test_merge(const std::vector<int>& v1, const std::vector<int>& v2, const std::vector<int>& expected_output){
    std::vector<int> out;

    merge_vectors_int(v1, v2, out);

    if(out == expected_output){
        std::cout << "passed" << std::endl;
    }
    else{
        std::cout << "not passed" << std::endl;
    }
}

int main(){
    test_merge({1, 3, 5, 6}, {4, 6, 10}, {1, 3, 4, 5, 6, 6, 10});
    test_merge({}, {}, {});
    test_merge({}, {2, 7}, {2, 7});
    test_merge({2, 7}, {}, {2, 7});
    test_merge({1, 2, 3}, {4, 5, 6}, {1, 2, 3, 4, 5, 6});
    test_merge({4, 5, 6}, {1, 2, 3}, {1, 2, 3, 4, 5, 6});
    test_merge({-5, 0, 0, 8}, {-7, 0, 9, 12, 15}, {-7, -5, 0, 0, 0, 8, 9, 12, 15});
    test_merge({3}, {3}, {3, 3});
}
