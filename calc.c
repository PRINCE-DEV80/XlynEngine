
#include <stdio.h>
#include <string.h>
#include <math.h>
#include "calc.h"

float a, b, result;
int input_eof = 0;

void clear_buffer(void) {
    int ch;

    while ((ch = getchar()) != '\n' && ch != EOF) {}
}

float get_float(const char *prompt) {
    float val;

    while (1) {
        printf("%s", prompt);

        int status = scanf(" %f", &val);

        if (status == 1) {
            clear_buffer();
            return val;
        }

        if (status == EOF) {
            input_eof = 1;
            return 0;
        }

        printf("Invalid input! Enter a valid number.\n");
        clear_buffer();
    }
}

int get_int(const char *prompt) {
    int val;

    while (1) {
        printf("%s", prompt);

        int status = scanf(" %d", &val);

        if (status == 1) {
            clear_buffer();
            return val;
        }

        if (status == EOF) {
            input_eof = 1;
            return 0;
        }

        printf("Invalid input! Enter a valid integer.\n");
        clear_buffer();
    }
}

void add(void) {
    a = get_float("Enter The Value Of a: ");
    if (input_eof) return;

    b = get_float("Enter The Value Of b: ");
    if (input_eof) return;

    result = a + b;
    printf("Result: %f\n", result);
}

void sub(void) {
    a = get_float("Enter The Value Of a: ");
    if (input_eof) return;

    b = get_float("Enter The Value Of b: ");
    if (input_eof) return;

    result = a - b;
    printf("Result: %f\n", result);
}

void mul(void) {
    a = get_float("Enter The Value Of a: ");
    if (input_eof) return;

    b = get_float("Enter The Value Of b: ");
    if (input_eof) return;

    result = a * b;
    printf("Result: %f\n", result);
}

void div_(void) {
    a = get_float("Enter The Value Of a: ");
    if (input_eof) return;

    b = get_float("Enter The Value Of b: ");
    if (input_eof) return;

    if (b == 0) {
        printf("Error: Cannot divide by zero!\n");
        return;
    }

    result = a / b;
    printf("Result: %f\n", result);
}

void square(void) {
    a = get_float("Enter The Value Of a: ");
    if (input_eof) return;

    result = a * a;
    printf("Result: %f\n", result);
}

void cube(void) {
    a = get_float("Enter The Value Of a: ");
    if (input_eof) return;

    result = a * a * a;
    printf("Result: %f\n", result);
}

void sqrt_(void) {
    a = get_float("Enter The Value Of a: ");
    if (input_eof) return;

    if (a < 0) {
        printf("Error: Cannot calculate square root of a negative number!\n");
        return;
    }

    result = sqrt(a);
    printf("Result: %f\n", result);
}

void cbrt_(void) {
    a = get_float("Enter The Value Of a: ");
    if (input_eof) return;

    result = cbrt(a);
    printf("Result: %f\n", result);
}

void pow_(void) {
    a = get_float("Enter The Value Of a: ");
    if (input_eof) return;

    b = get_float("Enter The Value Of x: ");
    if (input_eof) return;

    result = pow(a, b);
    printf("Result: %f\n", result);
}

void remainder_(void) {
    int s, t;

    s = get_int("Enter The Value Of a: ");
    if (input_eof) return;

    t = get_int("Enter The Value Of b: ");
    if (input_eof) return;

    if (t == 0) {
        printf("Error: Cannot divide by zero!\n");
        return;
    }

    result = s % t;
    printf("Result: %f\n", result);
}

int calc(void) {
    int run_calc_ccom = 1;
    char ccom[50];
    int choice;
    int opt;

    input_eof = 0;

    printf("1. input with number/choice\n");
    printf("2. input with full commands name\n");
    printf("What do you want?\n");

    choice = get_int("Enter Choice: ");
    if (input_eof) return 0;

    if (choice == 1) {

        printf("0. exit\n");
        printf("1. add\n");
        printf("2. sub\n");
        printf("3. mul\n");
        printf("4. div\n");
        printf("5. sqrt\n");
        printf("6. cbrt\n");
        printf("7. square\n");
        printf("8. cube\n");
        printf("9. remainder\n");
        printf("10. pow\n");

        while (1) {
            opt = get_int(">> ");

            if (input_eof) return 0;

            switch (opt) {
                case 0:
                    return 0;

                case 1: add(); break;
                case 2: sub(); break;
                case 3: mul(); break;
                case 4: div_(); break;
                case 5: sqrt_(); break;
                case 6: cbrt_(); break;
                case 7: square(); break;
                case 8: cube(); break;
                case 9: remainder_(); break;
                case 10: pow_(); break;

                default:
                    printf("undefined input!!\n");
            }

            if (input_eof) return 0;
        }

    } else if (choice == 2) {

        printf("Commands: add, sub, mul, div, sqrt, cbrt, square, cube, remainder, pow, exit\n");

        while (run_calc_ccom == 1) {

            printf(">> ");

            if (scanf(" %49s", ccom) != 1) {
                if (feof(stdin)) {
                    return 0;
                }

                clear_buffer();
                continue;
            }

            clear_buffer();

            if (strcmp(ccom, "add") == 0) {
                add();

            } else if (strcmp(ccom, "sub") == 0) {
                sub();

            } else if (strcmp(ccom, "mul") == 0) {
                mul();

            } else if (strcmp(ccom, "div") == 0) {
                div_();

            } else if (strcmp(ccom, "sqrt") == 0) {
                sqrt_();

            } else if (strcmp(ccom, "cbrt") == 0) {
                cbrt_();

            } else if (strcmp(ccom, "square") == 0) {
                square();

            } else if (strcmp(ccom, "cube") == 0) {
                cube();

            } else if (strcmp(ccom, "pow") == 0) {
                pow_();

            } else if (strcmp(ccom, "remainder") == 0) {
                remainder_();

            } else if (strcmp(ccom, "exit") == 0) {
                run_calc_ccom = 0;

            } else {
                printf("%s undefined function!!\n", ccom);
            }

            if (input_eof) return 0;
        }

    } else {
        printf("Invalid choice! Exiting calculator.\n");
    }

    return 0;
}
