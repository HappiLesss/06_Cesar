//
// Created by maxsc on 02.12.2026.
//

#include "main.h"
#include "fstream"
#include "iostream"
#include "string"

void updatefile (const std::string& chemin, short cle);


int main () {
    short cle = 0;
    std::string chemin;
    std::cin >> chemin;
    std::cin>>cle;
    updatefile (chemin,cle);

}
void updatefile (const std::string& chemin, short cle)
{
    std::ofstream outfile;
    outfile.open (chemin);
    std::string line;
    while (outfile) {
        outfile<<line<<"\n";
    }
    outfile.close();
    for (char& c : line) {
        c +=cle;
    }
    std::ofstream cryptfile;
    cryptfile.open ("chiffre.txt");
    cryptfile << line;
    cryptfile.close();
}
