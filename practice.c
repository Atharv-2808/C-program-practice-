// Q.1] addition of two numbers

// #include<stdio.h>
// int main()
// {
//     int a,b,sum;
//     printf("enter two numbers :");
//     scanf("%d  %d", &a , &b);
//     sum = a+b;
//     printf("sum is %d",sum);
//     return 0;
// }


//Q.2] wap to check entered no. is divisible by 2 or not

// #include<stdio.h>
// int main()
// {
//     int a;
//     printf("enter the number :");
//     scanf("%d",&a);

//     if(a%2 == 0)
//     {
//         printf("the number divisible by 2");
//     }
//     else
//     {
//         printf("the number is not divible by 2");
//     }
//     return 0;
// }



// Q.3] wap to find if character entered by user is upper case or small case

// #include<stdio.h>
// int main()
// {
//     char ch;
//     printf("enter the character :");
//     scanf("%c" , &ch );

//     if(ch >= 'A' && ch <= 'Z')
//     {
//         printf("the entered alphabet is capitacal");
//     }

//     else if( ch >= 'a' && ch <='z')
//     {
//         printf("the entered alphabet is small");
//     }
//     else{
//         printf("enter wrong character");
//     }
//     return 0;
// }




// Q.]write a code to print namaste  if user is indian and print bonjour if user is french


// #include<stdio.h>

// void abc();
// void xyz();

// int main()
// {
//     char ch;
//      printf("enter i if indian and enter f if french :");
//      scanf("%c" ,&ch);

//      if( ch =='i')
//      {
//         abc();
//      }
//      else if( ch =='f')
//      {
//         xyz();
//      }
//      else
//      {
//         printf("not correct letter");
//      }

//     return 0;
// }

// void abc()
// {
//     printf("namaste");
// }

// void xyz()
// {
//     printf("Bonjour");
// }


// Q.write functions to calculate area of square ,circle and rectangle

// #include<stdio.h>

// float circle(float radius);
// float square(float side);
// float rectangle(float width , float length);

// int main()

// {
//     float radius,side,length,width;

//     printf("enter the radius:");
//     scanf("%f",&radius);

//     printf("enter the side of square :");
//     scanf("%f",&side);

//     printf("enter the width and lenth of rectangle respectively :");
//     scanf("%f %f",&width ,&length);

//     printf("area of circle is %f",circle(radius));
//     printf("area of square is %f",square(side));
//     printf("area of rectangle is %f", rectangle(width , length));



//     return 0;
// }

// float circle(float radius)
// {
//     return 3.14*radius*radius;
// }

// float square(float side)
// {
//     return side*side;
// }

// float rectangle(float width , float length)
// {
//     return width*length;
// }



// wap to print hello World 10 times using recursion

// #include<stdio.h>

// void abc(int a);

// int main()
// {

//     abc(10);
//     return 0;
// }

// void abc(int a)
// {

//     if( a == 0)
//     {
//         return ;
//     }

//     printf("Hello World\n");
//     abc(a-1);
// }



//repeate above program

// #include<stdio.h>

// float circle(float r);
// float square(float l);

// int main()
// {
//     float l,r;

//     printf("Enter radius first then enter the lenght of square :");
//     scanf("%f %f",&r,&l);

//     printf("the area of circle is %f\n",circle(r));
//     printf("the area of square is %f\n" ,square(l) );
//     return 0;
// }

// float circle(float r)
// {
//     return 3.14*r*r;
// }

// float square(float l)
// {
//     return l*l;
// }




//wap to print Hello World 10 times using recursion

// #include<stdio.h>

// void hello(int n);

// int main()
// {
//     int n;
//     printf("enter value of n:");
//     scanf("%d",&n);
//     hello(n);
//     return 0;
// }

// void hello(int n)
// {
//     if(n==0)
//     {
//         return;
//     }
//     printf("hello World\n");
//     hello(n-1);
// }


// wap to calculate the sum of n natural numbers

// #include<stdio.h>

// int sum(int n);

// int main()
// {
//     int n;
//     printf("enter the value of n :");
//     scanf("%d",&n);

//     printf("the sum is %d\n",sum(n));
//     return 0;
// }

// int sum(int n)
// {
//     if(n==1)
//     {
//         return 1;
//     }
//     int finalsum = sum(n-1) + n;
//     return finalsum;
// }




// wap to calculate factorial of number

// #include<stdio.h>

// int fact(int n);

// int main()
// {
//     int n;
//     printf("enter the value of n:");
//     scanf("%d",&n);

//     printf("the factorial is %d\n",fact(n));
//     return 0;
// }

// int fact(int n)
// {
//     if(n==0 && n==1)
//     {
//         return 1;
//     }
//     int finalfact =fact(n-1)*n;
//     return finalfact; 
// }