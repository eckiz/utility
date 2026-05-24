#include <iostream>
#include <utility>
#include <string>

int main()
{
    std::pair<std::string, int> para;

    std::cout << "имя ";

    std::string vvedenoe_imya;
    std::cin >> vvedenoe_imya;
    para.first = vvedenoe_imya;


    std::cout << "цена ";

    int vvedenaya_cena;
    std::cin >> vvedenaya_cena;
    para.second = vvedenaya_cena;

    std::cout << "\n";


    std::cout << "Name -> " << para.first;
    std::cout << "    Price -> " << para.second;
    std::cout << "\n";

    return 0;
}