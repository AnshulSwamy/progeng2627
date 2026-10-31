#include <iostream>
#include <vector>

double sum_vect(std::vector<double> vin){
    double sum = 0;

    for (int i = 0; i < vin.size(); i++){
        sum += vin[i];
    }

    return sum;
}

int min_vector_element(const std::vector<double>& vin){
    int index = (vin.size()) ? 0 : -1;
    int smallest = (vin.size()) ? vin[0] : 0;
    for (int i = 0; i < vin.size(); i++){
        if (vin[i] < smallest){
            smallest = vin[i];
            index = i;
        }
    }
    return index;
}

int search_vector(int n, const std::vector<double>& vin){
    for (int i = 0; i < vin.size(); i++){
        if (vin[i] == n) return i;
    }
    return -1;

}

int main(){
    /*std::vector<double> v;
    int n;
    int tmp;

    std::cin >> n;

    for (int i = 0; i < n; i++){
        std::cin >> tmp;
        v.push_back(tmp);    
    }

    std::cout << "sum is " << sum_vect(v) << std::endl;*/

/*    std::vector<double> v = {1, 2, 3, 4};
    //0
    std::cout << "Index: " << min_vector_element(v) << std::endl;
    v = {2, 3, 1, 2};
    //2
    std::cout << "Index: " << min_vector_element(v) << std::endl;
    v = {1, 2, 3, 0};
    //3
    std::cout << "Index: " << min_vector_element(v) << std::endl;
    v = {};
    //-1
    std::cout << "Index: " << min_vector_element(v) << std::endl;
    */


    std::vector<double> v = {1, 2, 3, 4};
    //2
    std::cout << "Index: " << search_vector(3, v) << std::endl;
    v = {2, 3, 1, 2};
    //0
    std::cout << "Index: " << search_vector(2, v) << std::endl;
    v = {1, 2, 3, 0};
    //-1
    std::cout << "Index: " << search_vector(9, v) << std::endl;
    v = {};
    //-1
    std::cout << "Index: " << search_vector(0, v) << std::endl;
}