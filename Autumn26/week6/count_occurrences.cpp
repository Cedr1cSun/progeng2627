#include <iostream>
#include <fstream>
#include <cstdlib>
#include <vector>
#include <string>

// returns false if the file can't be opened
bool read_words(std::string filename, std::vector<std::string>& words){
    std::ifstream infile;
    infile.open(filename);

    if(!infile.is_open()){
        return false;
    }

    std::string tmp;
    while(infile >> tmp){
        words.push_back(tmp);
    }

    infile.close();
    return true;
}

int count_occurrences(std::string word, const std::vector<std::string>& text){
    int count = 0;
    int size = text.size();
    for(int i = 0; i < size; i++){
        if(text[i] == word){
            count++;
        }
    }
    return count;
}

int main(){
    std::string textfilename, wordsfilename;
    std::cout << "enter names of the text file and of the words file" << std::endl;
    std::cin >> textfilename >> wordsfilename;

    std::vector<std::string> text;
    if(!read_words(textfilename, text)){
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }

    std::vector<std::string> words;
    if(!read_words(wordsfilename, words)){
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }

    std::string outputfilename;
    std::cout << "enter name of output file" << std::endl;
    std::cin >> outputfilename;

    std::ofstream outfile;
    outfile.open(outputfilename);
    if(!outfile.is_open()){
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }

    int size = words.size();
    for(int i = 0; i < size; i++){
        outfile << words[i] << ": " << count_occurrences(words[i], text) << std::endl;
    }

    outfile.close();
}
