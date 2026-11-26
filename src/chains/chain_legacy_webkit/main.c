#include <stdio.h>
__attribute__((constructor)) static void entry() {
    printf("[*] legacy_webkit chain loaded\n");
}
