#include <iostream>
#include <cstdlib>
#include <vector>
#include <fstream>
#include <string>
#include <cmath>

int twoToOne(int row, int rowSize, int col){
	return row*rowSize + col;
}

int nfind(int n,const std::vector<int>& v){
	for (int i = 0; i < v.size(); i++){
		if (v[i] == n){
			return i;
		}
	}
	return -1;
}

bool check_sequence(const std::vector<int>& v){
	for (int i = 1; i < v.size(); i++){
		if (nfind(i, v) == -1)
			return false;
	}
	return true;
	/*int i;
	for (i = 0; i < (v.size() - 1); i++){
		if (v[i + 1] == v[i] || v[i] > v.size() || v[i] < 1){
			return false;
		}
	}
	if (v[i] > v.size() || v[i] < 1){
		return false;
	}
	return true;*/
}

void getRow(int r, const std::vector<int>& vin, std::vector<int>& vout){
	int rowLen = std::sqrt(vin.size());
	for (int col = 0; col < rowLen; col++){
		vout.push_back(vin[twoToOne(r, rowLen, col)]);
	}
}

void getCol(int c, const std::vector<int>& vin, std::vector<int>& vout){
	int rowLen = std::sqrt(vin.size());
	for (int row = 0; row < rowLen; row++){
		vout.push_back(vin[twoToOne(row, rowLen, c)]);
	}
}

void getSubsq(int subs, const std::vector<int>& vin, std::vector<int>& vout){
	int rowLen = std::sqrt(vin.size());
	int sqrLen = std::sqrt(rowLen);
	int col, row;
	col = (subs % sqrLen) * sqrLen;
	row = (subs / sqrLen) * sqrLen;
	for (int i = 0; i < sqrLen; i++){
		for (int j = 0; j < sqrLen; j++){
			vout.push_back(vin[twoToOne(row+i, rowLen, col+j)]);
		}
	}
}

bool valid_sudoku(const std::vector<int>& v){
	int side = std::sqrt(v.size());		
	std::vector<int> seq;

	for (int i = 0; i < side; i++){
		seq.clear();
		getRow(i, v, seq);

		if (!check_sequence(seq)){
		//	std::cout << "row" << std::endl;
			return false;
		}
	}

	for (int i = 0; i < side; i++){
		seq.clear();
		getCol(i, v, seq);

		if (!check_sequence(seq)){
		//	std::cout << "col" << std::endl;
			return false;
		}
	}

	for (int i = 0; i < side; i++){
		seq.clear();
		getSubsq(i, v, seq);

		if (!check_sequence(seq)){
		//	std::cout << "sqr" << std::endl;
			return false;
		}
	}

	return true;
}

int main(int argc, char* argv[]){
	if (argc != 2){
		std::cout << "invalid cmd line input" << std::endl;
		return EXIT_FAILURE;
	}

	std::vector<int> s;

	std::ifstream sudoku;
	sudoku.open(argv[1]);

	if (!(sudoku.is_open())){
		std::cout << "error opening file" << std::endl;	
		return EXIT_FAILURE;
	}

	int tmp;

	while (sudoku >> tmp){
		s.push_back(tmp);
	}
	
	int rowLen = std::sqrt(s.size());


	for (int i = 0; i < rowLen; i++){
		for (int j = 0; j < rowLen; j++){
			std::cout << s[twoToOne(i, rowLen, j)] << " ";
		}
		std::cout << std::endl;
	}
	
	bool valid = valid_sudoku(s);

	std::string res = (valid) ? "valid" : "not valid";
	std::cout << res << std::endl;

}

