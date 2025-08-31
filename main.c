#include <stdio.h>
#include <stdbool.h>
#include "library_functions.h"

int main(void) {
    while (true) {
        handleMenuChoice(getMenuChoice());
    }
    return 0;
}