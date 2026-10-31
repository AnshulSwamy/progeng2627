#include <iostream>
#include <vector>

void append_vectors(const std::vector<int>& vin1, const std::vector<int>& vin2, std::vector<int>& vout){
    for (int i = 0; i < vin1.size(); i++){
        vout.push_back(vin1[i]);
    }
    for (int i = 0; i < vin2.size(); i++){
        vout.push_back(vin2[i]);
    }
}

void printVector(std::vector<double>& vin){
    std::cout << "Output: " << std::endl;
    for (int i = 0; i < vin.size(); i++){
        std::cout << vin[i] << " ";
    }
    std::cout << std::endl;
}

void filter_v(const std::vector<double>& vin, double t, std::vector<double>& vout){
    for (int i = 0; i < vin.size(); i++){
        if (vin[i] < t){
            vout.push_back(vin[i]);
        }
    }
}

int main(){
    /*std::vector<int> v1 = {1, 7, 3, 4};
    std::vector<int> v2 = {2, -2, 19};
    std::vector<int> vout;
    append_vectors(v1, v2, vout);
    printVector(vout);
    vout.clear();
    v1 = {1, 7, 5, 2};
    v2 = {2, -2, 1, 120};
    append_vectors(v1, v2, vout);
    printVector(vout);*/

    std::vector<double> v = {1, 2, 3, 4};
    std::vector<double> vout;
    filter_v(v, 3, vout);
    printVector(vout);
    vout.clear();
    v = {1, 5, 1, 2, 3, 4};
    vout;
    filter_v(v, 4, vout);
    printVector(vout);
    vout.clear();

}