#include <iostream>
#include "mod2.h"
#include "mod4.h"

int main()
{
    std:: clog << "i Am mod-5calling fun2 of mod2.so\n";
    fun2();

    std::clog << "\nCalling mod4.a - static library function f4()\n";
    f4();
    return EXIT_SUCCESS;
}