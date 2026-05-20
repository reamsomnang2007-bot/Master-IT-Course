#include<stdio.h>
#include<math.h>
float a, b, c;
float x1, x2, delta;
void header();
void form();
void deltaGreater();
void deltaZero();
void deltaLess();
void insertValue();
void display();
void menu();
int main(){
    while(){
    int choice;
    header();
    form();
    insertValue();
    delta = pow(b, 2)-4*a*c;
    printf("===> delta = b^2 - 4ac\n");
    if(delta > 0){
        printf("delta > 0\n");
        deltaGreater();
        display();
    }
    else if(delta == 0){
        printf("delta = 0\n");
        deltaZero();
        display();
    }
    else{
        printf("delta < 0\n");
        deltaLess();
    }
    menu:
    menu();
    printf("Enter your choice: ");scanf("%d", &choice);
    switch(choice){
    case 1:
        printf("Calculate again...\n");
        goto menu;
        break;

    case 2:
        printf("Exit program...!!!\n");
        return 0;
    }
}




    return 0;
}
void header(){
    printf("==================================\n");
    printf("======= Quadratic Equation  ======\n");
    printf("==================================\n");
}
void form(){
    printf("===== Equations form =====\n");
    printf("Ax^2 + Bx + C = 0\n");
    printf("==========================\n");
}
void deltaGreater(){
    x1 = (-b+pow(delta, 0.5))/(2*a);
    x2 = (-b-pow(delta, 0.5))/(2*a);
}
void deltaZero(){
    x1 = x2 = -b/(2*a);
}
void deltaLess(){
    printf("Delta < 0\n");
    printf("Equation don't have root\n");
    printf("A, B is not indiviled\n");
}
void insertValue(){
    printf("=== Please assign the value below ===\n");
    printf("Value A: ");scanf("%f", &a);
    printf("Value B: ");scanf("%f", &b);
    printf("Value C: ");scanf("%f", &c);
    printf("===== Equations form =====\n");
    printf("%.fx^2 + (%.fx) + (%.f) = 0\n", a, b, c);
}
void display(){
    printf("=========== Answer ============\n");
    printf("===> x1 = %.3f", x1);
    printf("===> x2 = %.3f", x2);
    printf("===============================\n");
}
void menu(){
    printf("===============================\n");
    printf("============ Menu =============\n");
    printf("[1]. Calculate again.\n");
    printf("[2]. Exit Program...\n");
}