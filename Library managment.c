#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <conio.h>

// Function Prototypes
void greetings();
void main_menu();
void Book();
int rebook(int a);
void details();
void retun();

// Global Variables
int id = 0;
char name[50], email[50];

int main() {
    greetings();
    main_menu();
    return 0;
}

void greetings() {
    system("cls");
    printf("\n\n");
    printf("\t\t\t     ****************************************\n");
    printf("\t\t\t     * *\n");
    printf("\t\t\t     * ----------------------------    *\n");
    printf("\t\t\t     * WELCOME TO STUDENT LIBRARY     *\n");
    printf("\t\t\t     * ----------------------------    *\n");
    printf("\t\t\t     * *\n");
    printf("\t\t\t     ****************************************\n");
    printf("\n\n");
    printf("\t\t\t     ****************************************\n");
    printf("\t\t\t     * *\n");
    printf("\t\t\t     * STUDENT LIBRARY SYSTEM        *\n");
    printf("\t\t\t     * *\n");
    printf("\t\t\t     * Developer: Sinthia            *\n");
    printf("\t\t\t     * Email: Sinthia@gmail.com      *\n");
    printf("\t\t\t     * *\n");
    printf("\t\t\t     ****************************************\n");
    printf("\n\n\t\t\t            Press any key to continue: ");
    getch();
}

void main_menu() {
    int choice;
    do {
        system("cls");
        printf("\n\n\t\t\t*************************************************\n");
        printf("\t\t\t\t      MAIN MENU: ");
        printf("\n\t\t\t\t      1. ISSUE OF BOOKS ");
        printf("\n\t\t\t\t      2. RETURN OF BOOKS ");
        printf("\n\t\t\t\t      3. DISPLAY STUDENT DETAILS ");
        printf("\n\t\t\t\t      4. EXIT\n ");
        printf("\t\t\t*************************************************\n");
        printf("\n\t\t\t\t      Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            while(getchar() != '\n'); // Clear buffer
            continue;
        }

        switch(choice) {
            case 1:
                system("cls");
                Book();
                break;
            case 2:
                system("cls");
                rebook(id);
                break;
            case 3:
                system("cls");
                details();
                break;
            case 4:
                printf("\n\t\t\tExiting... Thank you!\n");
                exit(0);
            default:
                printf("\n\t\t\t\t      ...Invalid Option!...\n");
                retun();
        }
    } while(choice != 4);
}

void Book() {
    printf("\n\t\t\t*************** Books Available: ****************\n");
    printf("\n\t Book 1: The Kite Runner (ID: 101)");
    printf("\n\t Book 2: To Kill A Mockingbird (ID: 102)");
    printf("\n\t Book 3: The Alchemist (ID: 103)");
    printf("\n\t Book 4: Pride And Prejudice (ID: 104)");
    printf("\n\t Book 5: A Tale Of Two Cities (ID: 105)");
    printf("\n\t_________________________________________________________\n");

    if(id == 0) {
        printf("\n\n\tEnter the Book ID: ");
        scanf("%d", &id);
        printf("\tEnter your Name: ");
        scanf("%s", name);
        printf("\tEnter your Email: ");
        scanf("%s", email);
        printf("\n\tBook Issued Successfully!");
        retun();
    } else {
        printf("\n\n\tPlease return the book (ID: %d) first.", id);
        retun();
    }
}

int rebook(int a) {
    int id2;
    printf("\n\n\t*************** Books Submission: ****************\n");
    if (id == 0) {
        printf("\n\tNo book is currently issued to you.");
        retun();
        return 0;
    }
    printf("\n\tEnter your issued Book ID to return: ");
    scanf("%d", &id2);

    if(id2 == a) {
        printf("\n\t\t\t*************************************************\n");
        printf("\t\t\tReturn of Book ID %d done successfully!", id);
        id = 0; // Reset ID to allow new issues
        printf("\n\t\t\t*************************************************\n");
        printf("\n\t\t\tThank you! Do visit again!");
        retun();
    } else {
        printf("\n\tSorry, that ID does not match our records.");
        retun();
    }
    return 0;
}

void details() {
    if(id != 0) {
        printf("\n\t\t\t************* Details of Student: **************\n");
        printf("\t\t\t*************************************************\n");
        printf("\t\t\t\tBook ID: %d\n", id);
        printf("\t\t\t\tStudent Name: %s\n", name);
        printf("\t\t\t\tStudent Email: %s\n", email);
        printf("\t\t\t*************************************************\n");
        retun();
    } else {
        printf("\n\tNo student details found. Please issue a book first.");
        retun();
    }
}

void retun() {
    printf("\n\n\t\t\t            Press any key to continue: ");
    getch();
}
