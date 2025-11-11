#include <string.h>

char cstr[100] = "xxxxxxxxxxxxxx";
char* pstr = "xxxxxxxxxxxxxx";

int main() {
    strcpy(cstr, "xxxxxxxxxxxxxxxxxxxx");
    pstr = "xxxxxxxxxxxxxxxxxxxx";
    *pstr = 'x';
    return 0;
}