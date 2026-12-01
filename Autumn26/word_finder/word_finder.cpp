#include <iostream>
#include <string>
#include <vector>

// true if word appears left to right in row r of grid, starting at column c
bool match_horizontal(const std::vector<std::string>& grid, const std::string& word, int r, int c){
    int len = word.size();
    for(int i = 0; i < len; i++){
        if(grid[r][c + i] != word[i]){
            return false;
        }
    }
    return true;
}

// true if word appears top to bottom in column c of grid, starting at row r
bool match_vertical(const std::vector<std::string>& grid, const std::string& word, int r, int c){
    int len = word.size();
    for(int i = 0; i < len; i++){
        if(grid[r + i][c] != word[i]){
            return false;
        }
    }
    return true;
}

// copies word into solution, left to right from row r, column c
void mark_horizontal(std::vector<std::string>& solution, const std::string& word, int r, int c){
    int len = word.size();
    for(int i = 0; i < len; i++){
        solution[r][c + i] = word[i];
    }
}

// copies word into solution, top to bottom from row r, column c
void mark_vertical(std::vector<std::string>& solution, const std::string& word, int r, int c){
    int len = word.size();
    for(int i = 0; i < len; i++){
        solution[r + i][c] = word[i];
    }
}

void find_words(
    const std::vector<std::string>& grid, 
    const std::vector<std::string>& words,
    std::vector<std::string>& solution,
    std::vector<std::string>& not_found
){
    int rows = grid.size();
    int cols = 0;
    if(rows > 0){
        cols = grid[0].size();
    }

    // the solution starts as a grid of the same shape full of '#'
    solution = grid;
    for(int r = 0; r < rows; r++){
        for(int c = 0; c < cols; c++){
            solution[r][c] = '#';
        }
    }
    not_found.clear();

    int nwords = words.size();
    for(int w = 0; w < nwords; w++){
        std::string word = words[w];
        int len = word.size();
        bool found = false;

        // horizontal: the word must fit between column c and the end of the row
        for(int r = 0; r < rows; r++){
            for(int c = 0; c + len <= cols; c++){
                if(match_horizontal(grid, word, r, c)){
                    mark_horizontal(solution, word, r, c);
                    found = true;
                }
            }
        }

        // vertical: the word must fit between row r and the bottom of the column
        for(int r = 0; r + len <= rows; r++){
            for(int c = 0; c < cols; c++){
                if(match_vertical(grid, word, r, c)){
                    mark_vertical(solution, word, r, c);
                    found = true;
                }
            }
        }

        if(!found){
            not_found.push_back(word);
        }
    }
}

void print_lines(const std::vector<std::string>& lines){
    int n = lines.size();
    for(int i = 0; i < n; i++){
        std::cout << lines[i] << std::endl;
    }
}

// runs find_words on one instance, compares with the expected output and prints the outcome
void run_test(
    const std::string& name,
    const std::vector<std::string>& grid,
    const std::vector<std::string>& words,
    const std::vector<std::string>& expected_solution,
    const std::vector<std::string>& expected_not_found
){
    std::vector<std::string> solution;
    std::vector<std::string> not_found;

    find_words(grid, words, solution, not_found);

    if( (solution == expected_solution) && (not_found == expected_not_found) ){
        std::cout << name << ": test passed" << std::endl;
    }
    else{
        std::cout << name << ": test failed" << std::endl;
    }

    std::cout << "solution:" << std::endl;
    print_lines(solution);
    std::cout << "not found:" << std::endl;
    print_lines(not_found);
    std::cout << std::endl;
}

int main(){

    // the example on the coursework page
    run_test(
        "page example",
        {
            "xappleg",
            "dzeazkg",
            "zwazzbx",
            "dxnqzoy",
            "qyueytp",
            "pythtyg"
        },
        {"peanut", "bot", "mango", "apple", "cinnamon"},
        {
            "#apple#",
            "##e####",
            "##a##b#",
            "##n##o#",
            "##u##t#",
            "##t####"
        },
        {"mango", "cinnamon"}
    );

    // two words in the same row
    run_test(
        "two words in one row",
        {"zapplexyzwxbotyz"},
        {"bot", "apple"},
        {"#apple#####bot##"},
        {}
    );

    // words touching the right and bottom edges, crossing at the bottom-right corner
    run_test(
        "edges and crossing",
        {
            "qwecat",
            "rtyuia",
            "zxcvbn",
            "lkjdog"
        },
        {"cat", "dog", "tang", "cow"},
        {
            "###cat",
            "#####a",
            "#####n",
            "###dog"
        },
        {"cow"}
    );

    // a word written right to left or bottom to top must not be found,
    // nor a word longer than the grid
    run_test(
        "reversed and too long",
        {
            "tac",
            "oxx",
            "dxx"
        },
        {"cat", "god", "dot", "catalogue"},
        {
            "###",
            "###",
            "###"
        },
        {"cat", "god", "dot", "catalogue"}
    );

    // a single column
    run_test(
        "one column",
        {"a", "b", "c", "d"},
        {"bc", "abcd", "e"},
        {"a", "b", "c", "d"},
        {"e"}
    );
}
