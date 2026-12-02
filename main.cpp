//
// Created by maxsc on 02.12.2026.
//

#include "main.h"
#include "fstream"
#include "iostream"
#include "string"

std::string updatefile (const string& chemin, short cle);


int main () {
    short cle = 0;
    std::string chemin;
    std::cin >> chemin;
    std::cin>>cle;
    updatefile (chemin,cle);

}
void updatefile (const string& chemin)
{
    std::ofstream outfile;
    outfile.open (chemin);
    while (outfile) {
        std::string line;
        std::getline (outfile, line);
    }
    outfile.close();
    for (char& c : line) {
        c +=cle;
    }
    std::ofstream cryptfile;
    cryptfile.open ("chiffre.txt");
    cryptfile << c;
    cryptfile.close();
}
