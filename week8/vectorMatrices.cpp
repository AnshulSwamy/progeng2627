#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
#include <iomanip>
#include <vector>

std::vector<double> line_to_vector(std::string s){
    std::stringstream ss;
    std::string tmp;
    std::vector<double> out;

    ss << s;
    while (ss >> tmp){
        out.push_back(std::stod(tmp));
    }

    return out;
}

std::vector<std::vector<double>> read_file(std::string file){
    
    std::ifstream matrix;
    matrix.open(file);
    if(!matrix.is_open()){
        std::cout << "error" << std::endl;
    }

    std::string line;
    std::vector<std::vector<double>> out;

    while(std::getline(matrix, line)){
        out.push_back(line_to_vector(line));
    }

    return out;
}

std::string matrix_to_string(std::vector<std::vector<double>> m){

    std::stringstream out;
    // to set precision when printing
    out << std::fixed << std::setprecision(2);

    for(int i = 0; i < m.size(); i++){
        for(int j = 0; j < m[0].size(); j++){
            out << (m[i][j]) << "\t";
        }
        out << "\n";
    }

    // getting the std::string representation 
    // of this std::stringstream object
    return out.str();
}


std::vector<double> sel_col(std::vector<std::vector<double>> m1, int col_index){
    
    std::vector<double> col;     
    for(int i = 0; i < m1.size(); i++){
        col.push_back(m1[i][col_index]); 
    }

    return col;
}

double vector_mult(std::vector<double> m1, std::vector<double> m2){
    double res = 0;
    for(int i = 0; i < m1.size(); i++){
        res += m1[i]*m2[i];
    }
    return res;
}

std::vector<std::vector<double>> matrix_mult(std::vector<std::vector<double>> m1, std::vector<std::vector<double>> m2){
    std::vector<std::vector<double>> m3;
    std::vector<double> row; 
    for (int i = 0; i < m1.size(); i++){
        for(int j = 0; j < m2[0].size(); j++){
            row.push_back(vector_mult(m1[i], sel_col(m2, j)));
        }
        m3.push_back(row);
        row.clear();
    }
    return m3;
}

int main(int argc, char* argv[]){

    std::vector<std::vector<double>> m1= read_file(argv[1]);
    std::vector<std::vector<double>> m2= read_file(argv[2]);

    if (m2.size() != m1[0].size()){
        std::cout << "Not a valid multiplication" << std::endl;
        return -1;
    }
    std::vector<std::vector<double>> m3 = matrix_mult(m1, m2);
    std::cout << matrix_to_string(m1) << std::endl;
    std::cout << "*" << std::endl << std::endl;
    std::cout << matrix_to_string(m2) << std::endl;
    std::cout << "=" << std::endl << std::endl;
    std::cout << matrix_to_string(m3) << std::endl;   
}