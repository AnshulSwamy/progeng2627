#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include <sstream>

void col_vector(const std::vector<std::string>& grid, std::string& row, int col){
    for (int i = 0; i < grid.size(); i++){
        row.push_back(grid[i][col]);
    }
}

void colMerge(std::string& col, std::vector<std::string>& sol, int n){
    for (int i = 0; i < col.size(); i++){
        sol[i][n] = col[i];
    }
}

int wordSearch(const std::string& word,const std::string& line, std::string&sol){
    int len = word.size();
    int row_len = line.size();
    bool match = true;
    int i, j;
    for (i = 0; i <= (row_len - len); i++){
	    if (line[i] != word[0]){
		    match = false;
	    }
	    if (line[i] == word[0]){
		    for (j = 0; j < word.size(); j++){	
		    	if (line[i+j] != word[j]){
				match = false;
		    	}
		    }
		    if (match == true){
			for (int k = 0; k < len; k++){
				sol[i + k] = word[k];
			}
			return 1;
		    }
	    }
	    match = true;
    }
    return 0;
    /*int tru = 0;
    int i;
    for (i = 0; i < line.size(); i++){
        if (line[i] == word[tru]){
            tru++;
        }
        else{
            tru = (line[i] == word[0]) ? 1 : 0;
        }
        if (tru == len){
            for (int j = len; j > 0; j--, i--){
                sol[i] = word[j-1];
            }
            return 1;
        }
    }
    return 0;*/
}

void removeWord(std::string word, std::vector<std::string>& not_found){
    for (int i = 0; i < not_found.size(); i++){
        if (word == not_found[i]){
            not_found.erase(not_found.begin() + i);
        }
    }
}

void find_words(const std::vector<std::string>& grid, const std::vector<std::string>& words, std::vector<std::string>& sol, std::vector<std::string>& not_found){
    int num = words.size();
    int x = grid[0].size();
    int y = grid.size();

    std::string solRow;
    std::vector<std::string> solBlank;
    std::string gridVector;
    std::string solVector;

    for(int i = 0; i < words.size(); i++){
        not_found.push_back(words[i]);
    }

    for (int j = 0; j < x; j++){
        solRow.push_back('#');
    }
    for (int i = 0; i < y; i++){
        solBlank.push_back(solRow);
    }
    //Searching through rows;
    for (int i = 0; i < y; i++){
        for (int j = 0; j < words.size(); j++){
            if (wordSearch(words[j], grid[i], solBlank[i])){
                removeWord(words[j], not_found);
            }
        }
    }

    for (int i = 0; i < x; i++){
        for (int j = 0; j < words.size(); j++){
            col_vector(grid, gridVector, i);
            col_vector(solBlank, solVector, i);
            col_vector(sol, solVector, i);
            if (wordSearch(words[j], gridVector, solVector)){
                removeWord(words[j], not_found);
            }
            colMerge(solVector, solBlank, i); 
            gridVector.clear();
            solVector.clear();
        }
    }

    for (int i = 0; i < solBlank.size(); i++){
        sol.push_back(solBlank[i]);
    }
}

int main(){

    /*std::vector<std::string> grid = {
        "xappleg",
        "dzeazkg",
        "zwazzbx",
        "dxnqzoy",
        "qyueytp",
        "pythtyg"
    };

    std::vector<std::string> words = {"peanut", "bot", "mango", "apple", "cinnamon"};
    std::vector<std::string> solution;
    std::vector<std::string> not_found;

    find_words(grid, words, solution, not_found); 

    std::vector<std::string> expected_solution = {
        "#apple#",
        "##e####",
        "##a##b#",
        "##n##o#",
        "##u##t#",
        "##t####"
    };

    std::vector<std::string> expected_not_found = {"mango", "cinnamon"};*/
    std::vector<std::string> grid = {
        "zapplexyzwxbotyz"
    };

    std::vector<std::string> words = {"bot", "apple"};
    std::vector<std::string> solution;
    std::vector<std::string> not_found;

    find_words(grid, words, solution, not_found); 

    std::vector<std::string> expected_solution = {
        "#apple#####bot##"
    };

     std::vector<std::string> expected_not_found = {};

    if( (solution == expected_solution) && (not_found == expected_not_found) ){
        std::cout << "test passed" << std::endl;
    }
    else{
        std::cout << "test failed" << std::endl;
    }

    std::cout << "solution:" << std::endl;
    for(int i = 0; i < solution.size(); i++){
        std::cout << solution[i] << std::endl;
    }

    std::cout << "not found:" << std::endl;
    for(int i = 0; i < not_found.size(); i++){
        std::cout << not_found[i] << std::endl;
    }

}
