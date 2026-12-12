#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <unistd.h>
#include <signal.h>
#include <sys/ioctl.h>
#include <termios.h>
#include <math.h>
#include <stdbool.h>
#include <ctype.h>
#include "livedangerously.c"
#include "tree.c"

#ifdef _WIN32
#include <windows.h>
#define sleep(ms) Sleep(ms)
#else
#include <unistd.h>
#define sleep(ms) usleep((ms) * 1000)
#endif

int main() {
    FILE *ptr;
    
    char s[99999];

    char b[99999];

    int freq[127] = {0};

    int ch;

    ptr = fopen("shrek.txt", "r");

    if (ptr == NULL) {
            printf("Searching for a file that doesn't exist\n");
            printf("Killing the program...\n");
            sleep(1000);
            printf("Killed\n");
            return 0;
        }    
    
    printf("\n\n");
    printf("--ANALYSIS--");
    printf("\n\n");

    for(;;) {
        
    }
    
    printf("]\n");
    printf("--ANALYSIS--\n");

}