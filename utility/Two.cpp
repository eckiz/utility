#include <iostream>
#include <utility> 
#include <string>

std::pair<std::string, int> vvod_pary()
{
    std::pair<std::string, int> vremennaya_para;

    std::cout << "имя ";
    std::cin >> vremennaya_para.first;

    std::cout << "цена ";
    std::cin >> vremennaya_para.second;

    return vremennaya_para;
}


void vyvod_pary(std::pair<std::string, int> para_dlya_vyvoda)
{
    std::cout << "Name -> " << para_dlya_vyvoda.first << "\tPrice -> " << para_dlya_vyvoda.second << "\n";
}

int main()
{
    srand(time(NULL));
    std::pair<std::string, int> Mas[5];

    for (int i = 0; i < 5; i++)
    {
        Mas[i] = vvod_pary();
    }

    std::cout << "\n";

    for (int i = 0; i < 5; i++)
    {
        vyvod_pary(Mas[i]);
    }

    return 0;
}
