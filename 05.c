#include<stdio.h>

void flush_buffer(){
    while(getchar()!='\n' && getchar()!=-1);
}

int main(){
    int age;
    float salary;
    char digit;

    printf("Could you ask me your age?\n");
    scanf("%i", &age);
    flush_buffer();

    printf("Could you ask me your salary?\n");
    scanf("%f", &salary);
    flush_buffer();

    printf("Could you ask me a digit?\n");
    scanf("%c", &digit);
    flush_buffer();

    printf("Age: %i\n", age);
    printf("Salary: %f\n", salary);
    printf("Digit: %c\n", digit);

    return 0; 

}