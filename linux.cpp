/*! 
 * I am Karo  😊👍 
 * 
 * Contact me:  
 *     https://www.karo.link/ 
 *     https://github.com/iamkaro
 *     https://www.linkedin.com/in/iamkaro  
 * 
 * Reverse Polish Notation (RPN)  
 * https://github.com/iamkaro/Reverse-Polish-Notation.git
 * Copyright © 2013 developed. 
 */

#pragma once 


#include <iostream>
#include <termios.h>
#include <unistd.h>

using namespace std; 



void gotoxy(int x, int y) {
    printf("\033[%d;%dH", y, x); // Note: ANSI uses row;column, so y;x
}

char getch() {
    struct termios oldt, newt;
    int ch;

    // Get current terminal attributes
    tcgetattr(STDIN_FILENO, &oldt);

    // Create new termios settings
    newt = oldt;
    newt.c_lflag &= ~(ICANON | ECHO); // Disable canonical mode and echoing

    // Apply new termios settings
    tcsetattr(STDIN_FILENO, TCSANOW, &newt);

    // Read a single character
    ch = getchar(); // Or use read(STDIN_FILENO, &ch, 1);


    // Restore original terminal attributes
    tcsetattr(STDIN_FILENO, TCSANOW, &oldt);


    char chr = (char)ch;

    // cout<<"ch: "<<ch; 

    return chr; 
}

void clrscr() {
    cout<<"\n";
    system("clear");  
}
