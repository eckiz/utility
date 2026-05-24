#include <iostream>
#include <utility>
#include <string>

std::pair<std::string, int> vvod(std::string name)
{

    std::pair<std::string, int> para;


    para.first = name;


    int per = rand() % 10 + 1;
    para.second = per;

    return para;
}

int main()
{

    srand(time(NULL));

    std::pair<std::string, int> result;


    std::string stroka = "asd";


    result = vvod(stroka);

    std::cout << result.first << "\n" << result.second << "\n";

    return 0;
}