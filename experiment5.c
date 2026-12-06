#include <stdio.h>

#define PI 3.14159

int main()
{
    int age = 18;
    float height = 5.5;
    char grade = 'A';
    const int max_marks = 100;

    printf("Age = %d\n", age);
    printf("Height = %.1f\n", height);
    printf("Grade = %c\n", grade);
    printf("Max marks = %d\n", max_marks);
    printf("PI = %.5f\n", PI);

    int student_age = 18;
    int studentAge = 19;
    int _count = 1;

    // Invalid names
    // int 2marks = 90;          
    // int my-var = 5;           
    // int int = 5;              

    printf("student_age = %d, studentAge = %d, _count = %d\n",  student_age, studentAge, _count);

    int x = 10;
    {
        int x = 20;
        int y = 30;
        printf("Inside block: x = %d, y = %d\n", x, y);
    }
    
    printf("Outside block: x = %d\n", x);

    return 0;
}