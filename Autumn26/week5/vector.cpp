#include <iostream>
#include <vector>

int main(){
    /*std::vector<int> v;

    int a, b, c;

    std::cin >> a >> b >> c;

    v.push_back(a);
    v.push_back(b);
    v.push_back(c);

    std::cout << v[0] * (v[1] + v[2]) << std::endl;*/

    /*std::vector<int> v;
    std::vector<int> filter;
    int n, t;
    int tmp;

    std::cin >> n;

    for (int i = 0; i < n; i++){
        std::cin >> tmp;
        v.push_back(tmp);
    }

    std::cout << "Enter filter num: " << std::endl;
    std::cin >> t;

    for (int i = 0; i < n; i++){
        if (v.at(i) < t){
            filter.push_back(v.at(i));
        }
    }

    for (int i = 0; i < (filter.size()); i++){
        std::cout << filter[i] << std::endl;
    }*/


    std::vector<int> v;
    std::vector<int> indices;

    int n, t;
    int tmp;
    int count = 0;

    std::cin >> n;

    for (int i = 0; i < n; i++){
        std::cin >> tmp;
        v.push_back(tmp);
    }

    std::cout << "Enter s: " << std::endl;
    std::cin >> t;

    for (int i = 0; i < n; i++){
        if (v.at(i) == t){
            count += 1;
            indices.push_back(i);
        }
    }

    if (indices.size() == 0){
        std::cout << "There are no occurrences of " << t << std::endl;
    }
    else{
        std::cout << "There are " << count << " occurrences of " << t << " at: " << std::endl;
        for (int i = 0; i < (indices.size()); i++){
            std::cout << indices[i] << std::endl;
        }
    }

}
