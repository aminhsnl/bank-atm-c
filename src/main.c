// FOR INSTRUCTOR'S ATTENTION!!
// THIS PROJECT IS ONLY AND ONLY CREATED, MODIFIED AND PUBLISHED BY HUMAN (AMIN HUSEYNLI).
// CLAUDE AI, CHATGPT, STACKOVERFLOW and etc. WERE USED ONLY FOR STRUCTURAL DESIGN, VISUAL 
// DESIGN AND NAVIGATING ME WHEN SOMETHING IS WRONG IN THE CODE, NOTHING ELSE!



#include <stdio.h>
#include <windows.h> //for ANSII ESCAPE CODE to work properly
#include <string.h>
#include <unistd.h> // for Sleep(x) function to work

//THIS CODE IS TAKEN FROM STACKOVERFLOW FOR CHANGING COLOR OF PRINTED TEXT IN CONSOLE
#define RESET   "\033[0m"
#define RED     "\033[31m"
#define GREEN   "\033[32m"
#define YELLOW  "\033[33m"
#define BLUE    "\033[34m"
#define CYAN    "\033[36m"
#define BOLD    "\033[1m"
//THIS CODE IS TAKEN FROM STACKOVERFLOW FOR CHANGING COLOR OF PRINTED TEXT IN CONSOLE

char username[20]; //global variable for login credential
char password[20]; //global variable for password credential
short int atm_menu_access; 

void console_clear();
int login(const char *username, const char *password); //LOGIN WINDOW
int check_pass(const char *username, const char *password); //BANK ATM SYSTEM after login > checking right credentials

int main() {
    //THIS CODE IS TAKEN FROM CHATGPT TO LET ANSII Escape Codes WORK PROPERLY
    HANDLE hOut = GetStdHandle(STD_OUTPUT_HANDLE);
    DWORD dwMode = 0;
    GetConsoleMode(hOut, &dwMode);
    SetConsoleMode(hOut, dwMode | ENABLE_VIRTUAL_TERMINAL_PROCESSING);
    //THIS CODE IS TAKEN FROM CHATGPT TO LET ANSII Escape Codes WORK PROPERLY
 
    console_clear();
 
    // ATM menu application
    printf(CYAN " ######     #    #     # #    #                   #    ####### #     #\n #     #   # #   ##    # #   #                   # #      #    ##   ##\n #     #  #   #  # #   # #  #                   #   #     #    # # # #\n ######  #     # #  #  # ###                   #     #    #    #  #  #\n #     # ####### #   # # #  #                  #######    #    #     #\n #     # #     # #    ## #   #                 #     #    #    #     #\n ######  #     # #     # #    #                #     #    #    #     #\n" RESET);
    printf(YELLOW"1. ATM (Customer) Login\n\n"RESET);
    printf(BOLD"0. Exit\n\n"RESET);
    
    int start_window_choice;
    scanf("%d", &start_window_choice);
    
    if (start_window_choice == 1) {
        console_clear();
        console_clear();
        login(username,password);
    } else {
        exit(1);
    }
    //printf("Your " GREEN "Username: " RESET);
    //scanf("%19s", username);
    //printf("Your " GREEN "Password: " RESET);
    //scanf("%19s", pass);
 
    check_pass(username, password); //Error-handling function (whenever the credentials are wrong)

    //check_pass passed the test, login confirmed successfully:

    //ATM MENU (after login)
    console_clear();
    short int atm_menu_input;
    printf(CYAN"    #    ####### #     #             #     # ####### #     # #     #\n   # #      #    ##   ##             ##   ## #       ##    # #     #\n  #   #     #    # # # #             # # # # #       # #   # #     #\n #     #    #    #  #  #             #  #  # #####   #  #  # #     #\n #######    #    #     #             #     # #       #   # # #     #\n #     #    #    #     #             #     # #       #    ## #     #\n #     #    #    #     #             #     # ####### #     #  #####\n\n\n"RESET);
    printf("1. Balance\n");
    printf("2. Deposit\n");
    printf("3. Withdraw\n");
    printf("4. Change PIN\n");
    printf("5. Transaction History\n");
    printf("\n\n");
    printf("0. Logout\n\n");
    printf("Enter the number of operation: ");
    scanf("%d", &atm_menu_input);

    console_clear();
    //printf("Print if check didnt work"); it worked
}


// FUNCTIONS
// FUNCTIONS
// FUNCTIONS
// FUNCTIONS
// FUNCTIONS

int login(const char *username, const char *password) {
    printf("Your " GREEN "Username: " RESET);
    scanf("%19s", username);
    printf("Your " GREEN "Password: " RESET);
    scanf("%19s", password);
}

int check_pass(const char *username, const char *password) {
    const char *x = username;
    const char *y = password;
    int check_pass_true;

    //for the sake of testing
    char test_username[20] = "test1";
    char test_password[20] = "test1234";

    // FOR ADMINISTRATOR MENU
    char admin_username[10] = "admin";
    char admin_password[10] = "admin";

    if (strcmp(username, test_username) == 0 && strcmp(password, test_password) == 0) {
        console_clear();
        printf(GREEN"Access permitted.\n\n\n"RESET);
        atm_menu_access = 1;
    } else if (strcmp(username, admin_username) == 0 && strcmp(password, admin_password) == 0) {
        console_clear();
        printf(GREEN"Access permitted.\n\n"RESET);
        Sleep(1000);
        printf(YELLOW"Admin panel loading: \n"RESET); //ANIMATED ADMIN PANEL LOADING
        
        //CODE FOR ANIMATION TAKEN FROM STACKOVERFLOW
        for(int i = 1 ; i <= 25 ; i++)
        {
            Sleep(10);
            printf("\r");
            printf(YELLOW"[ "RESET);
            for(int j = 1 ; j <= i ; j++)
            {   
                printf(GREEN"|"RESET);
            }
        }
        printf(YELLOW" ]"RESET);
        //ANIMATION TAKEN FROM STACKOVERFLOW

        Sleep(1000);

    } else {
        console_clear();
        printf(RED"Access denied.\n\n\n"RESET);
        atm_menu_access = 0;
        exit(1);
    }
}

void console_clear() {
    printf("\033[H\033[J"); //TO IMITATE THE CLEARANCE OF THE TERMINAL (improves UI and usage of program in terminal)
}