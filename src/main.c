// FOR INSTRUCTOR'S ATTENTION!!
// THIS PROJECT IS ONLY AND ONLY CREATED, MODIFIED AND PUBLISHED BY HUMAN (AMIN HUSEYNLI).
// CLAUDE AI, CHATGPT, STACKOVERFLOW and etc. WERE USED ONLY FOR STRUCTURAL DESIGN, VISUAL 
// DESIGN AND NAVIGATING ME WHEN SOMETHING IS WRONG IN THE CODE, NOTHING ELSE!



#include <stdio.h>
#include <windows.h> //for ANSI ESCAPE CODE to work properly
#include <string.h>

//THIS CODE IS TAKEN FROM STACKOVERFLOW FOR CHANGING COLOR OF PRINTED TEXT IN CONSOLE
#define RESET   "\033[0m"
#define RED     "\033[31m"
#define GREEN   "\033[32m"
#define YELLOW  "\033[33m"
#define BLUE    "\033[34m"
#define CYAN    "\033[36m"
#define BOLD    "\033[1m"

char username[20]; //global variable for login credential
char pass[20]; //global variable for password credential


int check_pass(const char *username, const char *password); //BANK ATM SYSTEM option 2

 int main() {
    //THIS CODE IS TAKEN FROM CHATGPT TO LET ANSI Escape Codes WORK PROPERLY
    HANDLE hOut = GetStdHandle(STD_OUTPUT_HANDLE);
    DWORD dwMode = 0;
    GetConsoleMode(hOut, &dwMode);
    SetConsoleMode(hOut, dwMode | ENABLE_VIRTUAL_TERMINAL_PROCESSING);
    //THIS CODE IS TAKEN FROM CHATGPT TO LET ANSI Escape Codes WORK PROPERLY

    // ATM menu application
    printf(CYAN "=== BANK ATM SYSTEM ===\n" RESET);
    printf(RED "1. Administrator Menu\n" RESET);
    printf(YELLOW"2. ATM (Customer) Login\n\n"RESET);
    printf(BOLD"0. Exit\n\n"RESET);

    printf("Your " GREEN "Username: " RESET);
    scanf("%19s", username);
    printf("Your " GREEN "Password: " RESET);
    scanf("%19s", pass);
    check_pass(username, pass);

    printf("Print if check didnt work");
 }


int check_pass(const char *username, const char *password) {
    const char *x = username;
    const char *y = pass;

    //for the sake of testing
    char test_username[20] = "test1";
    char test_pass[20] = "test1234";


    if (strcmp(username, test_username) == 0 && strcmp(pass, test_pass) == 0) {
        printf(GREEN"Access permitted.\n\n\n"RESET);
    } else {
        printf(RED"Access denied.\n\n\n"RESET);
        exit(1);
    }
}