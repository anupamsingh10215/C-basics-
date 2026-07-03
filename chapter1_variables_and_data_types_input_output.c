#include <stdio.h>
int main()
{
    printf("hello world\n");
    printf("hello milkyway\n");
    
    // variable and diffeent data types in c
    
    int number = 25;
    char star = '*';
    int age = 22;
    float pi = 3.14;
    int a = 500;
    int A = 587;
    
    int _age = 22;
    int final_price = 100;
    
    // comments
    
   //  (for single line)
   
   /*i 
   am 
   the  (for multiple line)
   best
   */
    
    // output
    printf("kemcho mota bhai \n");
    printf("welcome to lala land \n");
    
    printf("my age is %d \n",age);
    printf("this is asterisk %c \n",star);
    printf("the valur of pi is %f \n",pi);
    
    //input
    
    //input age 
    
    int my_age;
    printf("entre age");
    scanf("%d",& my_age);
    printf("age is %d\n", my_age);
    
    // WAP to input two integers and print their sum
    int c, d;
    printf("entre c");
    scanf("%d",& c);
    
    printf("entre d");
    scanf("%d",& d);
    
    int sum = c+ d;
    printf ("sum is %d \n", sum);
    
    //  WAP to find the area of a square
    
    int side;
    printf("entre side =");
    scanf("%d", &side);
    
    int area = side*side;
    printf("area of square is %d\n", area);
    
    // WAP to find the  area of a circle
    
    float radius ;
    printf("entre radius");
    scanf("%f", & radius);
    
    float Area = 3.14*radius*radius;
    printf("area of circle is %f", Area);
     
    return 0;
}
