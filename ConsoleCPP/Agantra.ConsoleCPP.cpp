// Agantra.ConsoleCPP.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>

int main()
{
    std::cout << "Hello World!\n";


    std::cout << "Masukan Angka : ";
    std::string input1;
    std::getline(std::cin, input1);


    std::cout << "Masukan Angka Lagi : ";
    std::string input2;
    std::getline(std::cin, input2);


    try {
        int angka1 = std::stoi(input1);
        int angka2 = std::stoi(input2);

        if (angka1 > 0 && angka2 > 0) {
            int hitung = angka1 + angka2;
            std::cout << "Hasilnya adalah : " << hitung << std::endl;
        }
        else {
            std::cout << "Inputnya positif." << std::endl;
        }
    }
    catch (const std::invalid_argument&) {
        std::cout << "Input error. input lu harus angka." << std::endl;
    }


    std::cout << "Enter ... bye bye aja";
    std::cin.get();
    




}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
