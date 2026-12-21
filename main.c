#include <studio.h>

int main()
{
    char myChar = 'a';
    if (myChar == 'a') {
        myChar++;
    }
    else if (myChar == 'b') {
        myChar--;
    }
    else {
        myChar = 'z';
    }
    return 0;
}