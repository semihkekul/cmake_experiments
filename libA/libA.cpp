#include "libA.h"
#include "libB.h"
#include <iostream>

void libA_function() {
    std::cout << "libA_function called" << std::endl;
    libB_function();
}