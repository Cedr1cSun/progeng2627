#include <iostream>
#include <fstream>
#include <cstdlib>
#include <vector>
#include <string>

// returns false if the file can't be opened
bool read_ad(std::string filename, std::vector<std::string>& ad){
    std::ifstream infile;
    infile.open(filename);

    if(!infile.is_open()){
        return false;
    }

    std::string tmp;
    while(infile >> tmp){
        ad.push_back(tmp);
    }

    infile.close();
    return true;
}

// each line holds a word and its real meaning; meanings[i] is the meaning of words[i]
bool read_meanings(std::string filename, std::vector<std::string>& words, std::vector<std::string>& meanings){
    std::ifstream infile;
    infile.open(filename);

    if(!infile.is_open()){
        return false;
    }

    std::string word, meaning;
    while(infile >> word >> meaning){
        words.push_back(word);
        meanings.push_back(meaning);
    }

    infile.close();
    return true;
}

int search_vector(std::string s, const std::vector<std::string>& vin){
    int size = vin.size();
    for(int i = 0; i < size; i++){
        if(vin[i] == s){
            return i;
        }
    }
    return -1;
}

// words without a real meaning in the list are kept as they are
void translate(const std::vector<std::string>& ad, const std::vector<std::string>& words, const std::vector<std::string>& meanings, std::vector<std::string>& translated){
    int size = ad.size();
    for(int i = 0; i < size; i++){
        int index = search_vector(ad[i], words);
        if(index == -1){
            translated.push_back(ad[i]);
        }
        else{
            translated.push_back(meanings[index]);
        }
    }
}

int main(){
    std::string adfilename, meaningsfilename;
    std::cout << "enter names of the advertisement file and of the meanings file" << std::endl;
    std::cin >> adfilename >> meaningsfilename;

    std::vector<std::string> ad;
    if(!read_ad(adfilename, ad)){
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }

    std::vector<std::string> words;
    std::vector<std::string> meanings;
    if(!read_meanings(meaningsfilename, words, meanings)){
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }

    std::vector<std::string> translated;
    translate(ad, words, meanings, translated);

    std::string outputfilename;
    std::cout << "enter name of output file" << std::endl;
    std::cin >> outputfilename;

    std::ofstream outfile;
    outfile.open(outputfilename);
    if(!outfile.is_open()){
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }

    int size = translated.size();
    for(int i = 0; i < size; i++){
        if(i > 0){
            outfile << " ";
        }
        outfile << translated[i];
    }
    outfile << std::endl;

    outfile.close();
}
