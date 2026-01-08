#include <iostream>
#include "Date.h"
#include "livre.h"
int main() {
    Date d1(29, 2, 2024);
    Date d2(31, 11, 2023); 

    std::cout << "Date 1 valide ? " << d1.estValide() << std::endl;
    std::cout << "Date 2 valide ? " << d2.estValide() << std::endl;

    return 0;
}
