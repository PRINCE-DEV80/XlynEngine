#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include "calc.h"
#include "shell.h"

char user[200];
FILE *userDat;
FILE *fnameUser;

char mname[24] = "\033[32mXlyn > \033[0m";
char sysName[21] = "\033[31mXlynEngine\033[0m";

void shell_help(void) {
    printf("for version: --ver\n");
    printf("for clear: clc-- OR clear--\n");
    printf("for exit: quit-- OR exit--\n");
    printf("for Docs/Repo: docs/repo--\n");
    printf("for calc: calc--\n");
    printf("for help: help--\n");
    printf("for file create: fcreate--\n");
    printf("for file delete: fdelete--\n");
    printf("for login: login--\n");
    printf("for check user: log--\n");
}

void fcreate(char *fnameByUser, char *sysName) {
    printf("Enter file name: ");

    if (fgets(fnameByUser, 200, stdin) == NULL) {
        return;
    }

    fnameByUser[strcspn(fnameByUser, "\n")] = '\0';

    if (fnameByUser[0] == '\0') {
        printf("Invalid file name\n");
        return;
    }

    fnameUser = fopen(fnameByUser, "a");

    if (fnameUser != NULL) {
        fclose(fnameUser);
        printf("Created/opened: %s\n", fnameByUser);
    } else {
        printf("%s[%s]:// %s failed to create\n",
               mname, sysName, fnameByUser);
    }
}

void fdelete(char *sysName) {
    char fdname[100];
    printf("Enter fname for delete: ");
    if (fgets(fdname, sizeof(fdname), stdin) == NULL) {
        return;
    }
    if (strchr(fdname, '\n') == NULL) {
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF) {}
        printf("File name too long\n");
        return;
    }
    fdname[strcspn(fdname, "\n")] = '\0';
    if (fdname[0] == '\0') {
        printf("Invalid file name\n");
        return;
    }
    if (remove(fdname) == 0) {
        printf("%s is deleted!!\n", fdname);
    } else {
        printf("%s[%s]: %s not found or cannot be deleted\n",
               mname, sysName, fdname);
    }
}

void docs(void) {
    printf("https://github.com/PRINCE-DEV80/XlynEngineDocs-.git\n");
}
void repo(void) {
    printf("https://github.com/PRINCE-DEV80/XlynEngine.git\n");
}
void log_in(void) {
    printf("Enter New User Name: ");
    if (fgets(user, sizeof(user), stdin) == NULL) {
        return;
    }
    if (strchr(user, '\n') == NULL) {
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF) {}
        printf("Username too long\n");
        return;
    }
    user[strcspn(user, "\n")] = '\0';
    if (user[0] == '\0') {
        printf("Username cannot be empty\n");
        return;
    }
    userDat = fopen("userdat.txt", "w");
    if (userDat == NULL) {
        printf("%s [%s]:// new user define failed\n",mname, sysName);
        return;
    }
    if (fprintf(userDat, "%s\n", user) < 0) {
        printf("Failed to save username\n");
    } else {
        printf("New User Defined!!\n");
    }
    fclose(userDat);
}
int shell_main(void) {
    char fnameByUser[200];
    int run = 1;
    char com[500];
    char log[200];
    printf("Welcome To XlynEngine\n\n");
    docs();
    repo();
    printf("\n");
    while (run == 1) {
        printf("%s", mname);
        if (fgets(com, sizeof(com), stdin) == NULL) {
            printf("\n");
            break;
        }
        if (strchr(com, '\n') == NULL) {
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF) {}
            printf("Command too long\n");
            continue;
        }
        com[strcspn(com, "\n")] = '\0';
        for (int i = 0; com[i] != '\0'; i++) {
            com[i] = (char)tolower((unsigned char)com[i]);
        }
        if (strcmp(com, "quit--") == 0 ||
            strcmp(com, "exit--") == 0) {
            run = 0;
        } else if (strcmp(com, "help--") == 0) {
            shell_help();
        } else if (strcmp(com, "--ver") == 0) {
            printf("version: v1.0.0\n");
        } else if (strcmp(com, "docs/repo--") == 0) {
            docs();
            repo();
        } else if (strcmp(com, "clc--") == 0 || strcmp(com, "clear--") == 0) {
            printf("\033[2J\033[H");
            fflush(stdout);
        } else if (strcmp(com, "fcreate--") == 0) {
            fcreate(fnameByUser, sysName);
        } else if (strcmp(com, "fdelete--") == 0) {
            fdelete(sysName);
        } else if (strcmp(com, "calc--") == 0) {
            calc();
        } else if (strcmp(com, "login--") == 0) {
            log_in();
        } else if(strcmp(com,"log--") == 0){
            userDat = fopen("userdat.txt","r");
            if(userDat != NULL){           
            fgets(log,sizeof(log),userDat);
            fclose(userDat);
            printf("%s",log);
            }else{
            	printf("File opened failed!!\n");
            }
        } else if (com[0] != '\0') {
            printf("%s[%s]:// \033[33m%s\033[0m not found\n",mname, sysName, com);
        }
    }

    return 0;
}
