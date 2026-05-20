#include<stdio.h>
int main(){
    char name[20];
    int id;
    float s1, s2, s3, total, avg;
    printf("Enter your name: ");scanf("%s", name);
    printf("Enter ID: ");scanf("%d", &id);
    printf("Enter Score 1: ");scanf("%f", &s1);
    printf("Enter Score 2: ");scanf("%f", &s2);
    printf("Enter Score 3: ");scanf("%f", &s3);
    total = s1 + s2 + s3;
    avg = total / 3;
    printf("Total Score: %.f\n", total);
    printf("Average: %.f\n", avg);
    printf("Your Grade is: ");
    if(avg >= 80){
        printf("A\n");
    }
    else if(avg >= 70 && avg <= 79){
        printf("B\n");
    }
    else if(avg >= 60 && avg <= 69){
        printf("C\n");
    }
    else if(avg >= 50 && avg <= 59){
        printf("D\n");
    }
    else{
        printf("F\n");
    }
    

    return 0;
}