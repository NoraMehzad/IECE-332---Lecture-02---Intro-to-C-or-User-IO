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
        myChar = 'z'; //myChar = '1';
    }
    return 0;
}
