// input arguments
// #include <stdio.h>
// void writeMessage(char name[]) {
//     printf("Hello, %s\n", name);
// }
// int main(void) {
//     writeMessage("Dave");
//     writeMessage("Victoria");
// }

// void writeMessage(char name[], int age) {
//     printf("hello, you are %s, and your age is %d\n", name, age);
// }

// int main(void) {
//     writeMessage("Dave", 34);
//     writeMessage("SK", 36);
//     return 0;
// }

// fibonacci series in c
/*
#include <stdio.h>

int Fibonacci(int n) {
    if(n == 0) return 0;
    else if (n == 1) return 1;
    else return Fibonacci(n-1) + Fibonacci(n-2);
}

int main(void) {
    int n = 10;
    int Fn = Fibonacci(n);
    printf("Fibonacci(%d) = %d", n, Fn);
    return 0;
}
*/

/*
Write a C program that prints all even numbers between 1 and 20 using a for loop.
*/
/*
#include <stdio.h>

int main() {
    int i;
    for (i=2; i<21; i+=2) {
        printf("%d ", i);
    }
    printf("\n");
    return 0;
}
*/

/*
Write a program that asks the user for a positive integer and keeps asking until the user enters 0. After the user enters 0, the program should display the sum of all the positive integers entered.
*/
/*
#include <stdio.h>

int main() {
    int sum = 0;
    int num;

    while(num!=0) {
        printf("Enter a positive integer (or 0 to quit):");
        scanf("%d", &num);
        sum = sum + num;
    }

    printf("The sum of the entered numbers is: %d\n", sum);
    return 0;
}
*/

/*Write a C program that asks the user for a number and prints whether it's positive, negative, or zero
Use if else
*/

// psuedocode
// create the main function
// declare int variable num to store input from user
// ask user for input
// use if else to check if the input is positive or negative or zero

// #include <stdio.h>

// int main() {
//     int num;
//     printf("enter a number:");
//     scanf("%d", &num);
//     if(num == 0) {
//         printf("Number %d is a zero\n", num);
//     }
//     else if (num > 0) {
//         printf("Number %d is a positive\n", num);
//     }
//     else {
//         printf("Number %d is a negative\n", num);
//     }
//     return 0;
// }

// Challenge: Write a C program that does the following:

// Asks the user for a positive integer n.
// Prints all the numbers from 1 to n.
// For each number, it prints whether the number is "even" or "odd."

// #include <stdio.h>

// int main() {
//     int num;
//     printf("enter a positive integer number: ");
//     scanf("%d", &num);
//     printf("printing all even and odd numbers\n");
//     for(int i=1; i<=num; i++) {
//         if(i % 2 == 0) {
//             printf("even number %d\n", i);
//         } else if(i %2 != 0){
//             printf("odd number %d\n", i);
//         }
//     }    
//     return 0;
// }

// using ?:

// #include <stdio.h>
// int main() {
//     int num;
//     printf("enter a positive integer number: ");
//     scanf("%d", &num);
//     printf("printing all even and odd numbers\n");
//     for(int i=1; i<=num; i++) {
//         printf("%s number %d\n",(i % 2 == 0) ? "even" : "odd", i);
//     }
//     return 0;
// }

// Break and Continue 
//Write a C program that:
// Declares an array of integers.
// Uses a for loop to iterate through the array.
// Prints all the numbers in the array that are divisible by 3.
// If it encounters a number greater than 50, it stops processing the array.
// This challenge combines both break and continue within the same loop.

// #include <stdio.h>
// int main() {
//     int numbers[] = {12, 4, 33, 67, 21, 55, 18, 9};

//     printf("Numbers divisible by 3 (but not greater than 50):\n");
//     for (int i = 0; i < 8; i++) {
//         // Your code here
//         if (numbers[i] > 50) {
//             break;
//         } else if(numbers[i] % 3 != 0) {
//             continue;
//         } else if(numbers[i] % 3 == 0) {
//             printf("%d\n", numbers[i]); 
//         }
//     }
//     return 0;
// }

// Write a C program that:

// Asks the user to enter a number between 1 and 7.
// Uses a switch statement to print the corresponding day of the week (1 = Monday, 2 = Tuesday, ..., 7 = Sunday).
// If the user enters a number outside the range 1-7, it prints an error message.

// #include <stdio.h>
// int main() {
//     int userInput;
//     printf("enter a number between 1 and 7\n");
//     scanf("%d", &userInput);

//     switch(userInput) {
//         case 1:
//             printf("Monday");
//             break;
//         case 2:
//             printf("Tuesday");
//             break;
//         case 3:
//             printf("Wedneday");
//             break;
//         case 4:
//             printf("Thursday");
//             break;
//         case 5:
//             printf("Friday");
//             break;
//         case 6:
//             printf("Saturday");
//             break;
//         case 7:
//             printf("Sunday");
//             break;
//         default:
//             printf("Error");
//     }
//     return 0;
// }

// #include <stdio.h>

// int main() {
//   int i = 6; // Notice i is initialized to 6
//   do {
//     printf("%d ", i);
//     i++;
//   } while (i <= 5);
//   printf("\n"); // Output: 6
//   return 0;
// }

// #include <stdio.h>

// int main() {
//   int i = 1;
//   while (i <= 5) {
//     printf("%d ", i);
//     i++;
//   }
//   printf("\n"); // Output: 1 2 3 4 5
//   return 0;
// }

// #include <stdio.h>

// int main() {
//   for (int i = 1; i <= 5; i++) {
//     printf("%d ", i);
//   }
//   printf("\n"); // Output: 1 2 3 4 5
//   return 0;
// }

// #include <stdio.h>
// int main() {
//     for (int i = 0; i < 10; i++) {
//   if (i == 5) {
//     break; 
//   }
//   printf("%d ", i);
// }
// }
// Output: 0 1 2 3 4

// #include<stdio.h>

// int main() {
//     for (int i = 0; i < 5; i++) {
//   if (i == 2) {
//     continue; 
//   }
//   printf("%d ", i);
// }
// // Output: 0 1 3 4
// }

// #include<stdio.h>

// int main() {
//     int day = 3;
// switch (day) {
//   case 1:
//     printf("Monday\n");
//     break;
//   case 2:
//     printf("Tuesday\n");
//     break;
//   case 3:
//     printf("Wednesday\n");
//     break;
//   default:
//     printf("Other day\n");
// }
// // Output: Wednesday
// }

// #include<stdio.h>

// int main() {
//     int a = 10, b = 20;
//     int max = (a > b) ? a : b; // max will be 20
//     printf("%d", max);
//     return 0;
// }

// #include <stdio.h>

// int main() {
//   int rows = 5; // You can change this to control the number of rows

//   for (int i = 1; i <= rows; ++i) {
//     // Print spaces
//     for (int j = 1; j <= rows - i; ++j) {
//       printf("  ");
//     }

//     // Print zeros
//     for (int j = 1; j <= 2 * i - 1; ++j) {
//       printf("0 ");
//     }

//     printf("\n");
//   }

//   return 0;
// }

// functions

// Write a C function called is_even that takes an integer as an argument and returns 1 if the integer is even, and 0 if it is odd.

// #include <stdio.h>

// int is_even(int userInput) {
//   if (userInput == 0) {
//     printf("%d is a zero", userInput);
//     return 1;
//   } else if(userInput % 2 == 0 && userInput > 0) {
//       printf("%d is even and a positive integer", userInput);
//       return 0;
//     } else if(userInput % 2 == 0 && userInput < 0) {
//       printf("%d is even and a negative integer", userInput);
//       return 0;
//     } else if (userInput % 2 != 0 && userInput > 0) {
//       printf("%d is odd and a positive integer", userInput);
//       return 1;
//     } else {
//       printf("%d is odd and a negative integer", userInput);
//       return 1;
//     }
// }

// int main() {
//   int num;
//   printf("enter an integer\n");
//   scanf("%d", &num);
//   is_even(num);
// }

// optimizing the previous

// #include <stdio.h>

// int is_even(int userInput) {
//   if (userInput == 0) {
//     printf("%d is zero\n", userInput);
//     return 1; 
//   }

//   if (userInput % 2 == 0) { 
//     printf("%d is even and ", userInput);
//   } else {
//     printf("%d is odd and ", userInput);
//   }

//   if (userInput > 0) {
//     printf("a positive integer\n");
//   } else {
//     printf("a negative integer\n");
//   }
//   // Simplified even/odd check:
//   return (userInput % 2 == 0); 
// }

// int main() {
//   int num;
//   printf("Enter an integer: ");
//   scanf("%d", &num);
//   is_even(num);
//   return 0; // It's good practice to return 0 from main
// }

// #include <stdio.h>

// void fibonacci(int n) {
//     // First two numbers of Fibonacci
//     long long first = 0, second = 1, next;
    
//     printf("Fibonacci Series up to %d numbers:\n", n);
    
//     // Print the first number if n is at least 1
//     if (n >= 1)
//         printf("%lld ", first);
    
//     // Print the second number if n is at least 2
//     if (n >= 2)
//         printf("%lld ", second);

//     // Generate the rest of the series
//     for(int i = 3; i <= n; i++) {
//         next = first + second;
//         printf("%lld ", next);
//         first = second;
//         second = next;
//     }
    
//     printf("\n");
// }

// int main() {
//     int numTerms;
    
//     // Ask user for number of terms
//     printf("Enter the number of terms: ");
//     scanf("%d", &numTerms);
    
//     // Ensure the number of terms is positive
//     if (numTerms <= 0) {
//         printf("Please enter a positive integer.\n");
//     } else {
//         fibonacci(numTerms);
//     }
//     return 0;
// }

// #include <stdio.h>

// int Fibonacci(int n) {
//     if (n == 0) return 0;
//     else if (n == 1) return 1;
//     else return Fibonacci(n - 1) + Fibonacci(n - 2);
// }

// int main(void) {
//     int n = 10;
//     int Fn = Fibonacci(n);
//     printf("Fibonacci(%d) = %d\n", n, Fn);
//     return 0;
// }

// int main(void) {
//     int n = 10;
//     printf("Fibonacci series up to %d terms: ", n);
//     for (int i = 0; i < n; i++) {
//         printf("%d ", Fibonacci(i));
//     }
//     printf("\n");
//     return 0;
// }

// taking input from user
// int main(void) {
//     int n;
//     printf("Enter a number: ");
//     scanf("%d", &n);

//     for(int i = 0; i < n; i++){
//         printf("%d ", Fibonacci(i));
//     }
//     printf("\n");
//     return 0;
// }

// recursion

// #include <stdarg.h>
// #include <stdio.h>

// double mean(int count, ...)
// {
//   va_list ap;
//   int i, sum;

//   va_start(ap, count);         // Initializing the list of arguments

//   sum = 0;
//   for (i = 0; i < count; i++)
//     sum += va_arg(ap, int);    // Retrieving the next argument from the argument list

//   va_end(ap);                  // Cleaning up
//   return 1.0 * sum / count;     // Multiply by 1.0 to convert to a floating-point number
// }

// int main(void)
// {
//   // The first argument represents the count of the remaining arguments
//   printf ("%.2f\n", mean (3, 2, 3, 4));
       
//   // Called with seven arguments
//   printf ("%.2f\n", mean(6, 10, 4, 4, 10, 9, 8));  
//   return 0;
// }

// #include <stdio.h>

// int main() {
//     int n, t1 = 0, t2 = 1, nextTerm;

//     printf("Enter the number of terms: ");
//     scanf("%d", &n);

//     printf("Fibonacci Series: ");

//     for (int i = 1; i <= n; ++i) {
//         printf("%d, ", t1);
//         nextTerm = t1 + t2;
//         t1 = t2;
//         t2 = nextTerm;
//     }

//     return 0;
// }

// int fib(int n) {
//     int i;
//     if ((n == 0) || (n == 1))
//         return n;
//     int a = 0;
//     int b = 1;
//     int tmp;
//     for (i = 2; i <= n; i++) {
//         tmp = b;
//         b = a + b; // Now b contains the i^th Fibonacci number
//         a = tmp;
//     }
//     return b;
// }

// create fib function
// create condition for 0 and 1 if the user input that
// set temporary variable, use for loop for finding the fibonacci

// int fib (int userNum) {

//     // create if conditon for userNum, if it's 0 or 1 then it should return the value immediately
//     if ((userNum == 0) || (userNum == 1))
//         return userNum;
    
//     int a = 0, b = 1, tmp, i; // create variables a, b

//     for (i = 2; i <= userNum; i++) {
//         tmp = b;
//         b = a + b;
//         a = tmp;
//     }
//     return b;
// }

// int isPrime(int n) {
//     // if n is less than equal to 0 or less than equal to 3
//     if(n <= 0) return 0; // less than or equal to 0 is not a prime number
//     if(n <= 3) return 3; // because 1 to 3 are prime numbers

//     int i;

//     for(i = 2; (i * i) <= n; i++) {
//         if ( n % i == 0) return 0;
//     }
//     return 1;
// }

// #include <stdio.h>

// int main() {
//     printf("Hello, World!\n");
//     return 0;
// }

// #include <stdio.h>

// int main() {
//     int number = 7;
//     if (number % 2 == 0) {
//         printf ("Number is even");
//     } else {
//         printf ("Number is odd");
//     }
//     return 0;
// }

// #include <stdio.h>

// int main() {
//     for (int i = 1; i <= 10; i++) {
//         printf("%d\n", i);
//     }
//     return 0;
// }

// #include <stdio.h>

// int main() {
//     for (int i = 1; i <= 20; i++) {
//         if(i%3 == 0) {
//             printf("%d is divisible by 3\n", i);
//         } else {
//             printf("%d is not divisible by 3\n", i);
//         }
//     }
//     return 0;
// }

// #include <stdio.h>

// float calculate_average (int arr[], int size) {
//     // formula: Average = (Sum of all numbers) / (Number of numbers)
//     int sum = 0;
//     for (int i = 0; i < size; i++) {
//         sum = sum + arr[i];
//     }
//     float average = sum / size;
//      return (float)average;

// }

// int main(void) {
//     int arr_numbers[] = {10, 20, 30, 40, 50};
    
// }

// #include <stdio.h>

// float calculate_average(int arr[], int size) {
//     int sum = 0;
//     for (int i = 0; i < size; i++) {
//         sum += arr[i];
//     }
//     return (float)sum / size;
// }

// int main() {
//     int numbers[] = {10, 20, 30, 40, 50};
//     int size = sizeof(numbers) / sizeof(numbers[0]);
//     float average = calculate_average(numbers, size);
//     printf("Average: %.2f\n", average);
//     return 0;
// }

/*
Great, let's work on a string-related practice problem.

**Practice Problem 5:**

Write a C program that:

1.  Declares a character array (string) named `input_string` with a size of 100.
2.  Prompts the user to enter a string using `printf`.
3.  Reads the input string from the user using `scanf`.
4.  Calculates and prints the length of the input string using `strlen`.

**Hints:**

* Remember to include the `string.h` header file for `strlen`.
* Use the `%s` format specifier in `scanf` to read a string.
* Be mindful of buffer overflows with `scanf`. For this exercise, assume the user will enter a string shorter than 100 characters. In later exercises, we can discuss how to prevent buffer overflows.
*/

// #include <stdio.h>
// #include <string.h>

// int main() {
//     char input_string[100];
//     printf("Enter a string: ");
//     scanf("%99s", input_string);
//     int length = strlen(input_string);
//     printf("length: %d\n", length);
//     return 0;
// }

/*
expected output

[
 1.200  2.300 
 3.400  4.500 
 5.600  6.700 
]

[
 5.500  6.600  7.700 
 1.200  2.100  3.300 
]

*/
/*
void printMatrix(Matrix M)
{
  // Your code goes here...
  int i, j;
  printf("[\n");
  for (i = 0; i < M.nrows; i++) {
    for (j = 0; j < M.ncols; j++) {
      printf("%6.3f ", M.data[i * M.ncols + j]);
    }
    printf("\n");
  }
  printf("]\n\n");
}

int main(void){
  Matrix A = { {1.2, 2.3,
                3.4, 4.5,
                5.6, 6.7},
               3,
               2};
	Matrix B = { {5.5, 6.6, 7.7,
                1.2, 2.1, 3.3},
               2,
               3}; 
  
  printMatrix(A);
  printMatrix(B);
  
  return 0;
}

*/

/* 
#include <stdio.h>

int main(void) {
  printf("Hello world");
  return 0;
}
*/


// #include <stdio.h>

// int main(void) {
//   int a = 2;
//   double b = 3.5;
//   double c = a * b;
//   double d = a / b;
//   int e = a * b;
//   int f = a / b;
//   printf("a = %d, b = %.2f, c = %.2f, d = %.2f, e = %d, f = %d\n", a, b, c, d, e, f);

//   return 0;
// }
/*
#include<stdio.h>
#include<stdio.h>

int main(void) {
  char intString[] = "1234";
  char floatString[] = "328.4";
  int myInt = atoi(intString);
  double myDouble = atof(floatString);
  printf("intString = %s")
}
*/
/*
#include <stdio.h>

int main(int argc, char *argv[]) {
    printf("a char is %ld bytes\n", sizeof(char));
    printf("an int is %ld bytes\n", sizeof(int));
    printf("an float is %ld bytes\n", sizeof(float));
    printf("a double is %ld bytes\n", sizeof(double));
    printf("a short int is %ld bytes\n", sizeof(short int));
    printf("a long int is %ld bytes\n", sizeof(long int));
    printf("a long double is %ld bytes\n", sizeof(long double));
    return 0;
}
*/
/*
#include <stdio.h> 

int globalVar = 10;  // Global variable

int main(void) {
    printf("%d", globalVar); // ✅ Works fine
    return 0;
}
*/

/*
#include <stdio.h>

int globlvr = 10;  // Global variable

void testfunc(void) {
    printf("Global Variable - Inside testfunc: globlvr = %d\n", globlvr);
    // printf("Printing local variable loclvar = %d\n", loclvr); // identifier "loclvr" is undefined
    // No return value for void
}

int main(void) {
    int loclvr = 5;  // Local variable
    printf("Inside main: loclvr = %d\n", loclvr); // prints the local variable loclvr

    testfunc();  // Call the function to print globlvr
    return 0;
}
*/

/*
#include <stdio.h>

int globlvr = 10;

void testfunc(int loclvr) {
    printf("Inside testfunc: globlvr = %d\n", globlvr);
    printf("Printing local variable loclvr = %d\n", loclvr);
}

int main(void) {
    int loclvr = 5;
    printf("Inside main: loclvr = %d\n", loclvr);
    testfunc(loclvr);  // pass value
    return 0;
}
*/
/*
#include <stdio.h>

int globalVar = 10;

int main(void) {
    int localVar = 5;

    printf("Inside main: globalVar = %d, localVar = %d\n", globalVar, localVar);

    if (1) {
        int blockVar = 20; // Exists only inside this if-block
        printf("Inside if block: blockVar = %d\n", blockVar);
    }

    //printf("%d", blockVar); // ❌ Error: identifier blockVar is undefined

    return 0;
}
*/
/*
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    char intString[] = "1234";
    char floatString[] = "328.4";
    int myInt = atoi(intString);
    double myDouble = atof(floatString);
    printf("intString = %s, floatString = %s,\n", intString, floatString);
    printf("myInt = %d, myDouble = %.1f\n\n", myInt, myDouble);

    return 0;
}
*/
/*
#include <stdio.h>

int main() {
    int i;
    for(i=1; i<=10; i++) {
        if ((i%2) != 0) {
            printf("%d is odd\n", i);
        }
    }
}
*/

/*
#include <stdio.h>

void writeMessage(char name[]) {
    printf("Hello, %s\n", name);
}

int main(void) {
    writeMessage("Souvik");
    writeMessage("Kundu");
    return 0;
}
*/

/*
#include <stdio.h>

void writeMessage(char name[], int age) {
    printf("Hello, %s!, and your age is %d\n", name, age);
}

int main(void) {
    writeMessage("Souvik", 40);
    writeMessage("Kundu", 41);
    return 0;
}
*/
/*
#include <stdio.h> // needed for printf

int main() {
    int a = 0; // 1st fibonacci number
    int b = 1; // 2nd fibonacci number
    int next; // store the next number
    int i; // loop counter

    // print the first two numbers
    printf("%d %d ", a, b);

    // loop to generate next 5 numbers
    for (i = 0; i < 5; i++) {
        next = a + b; // add last two numbers
        printf("%d ", next); //print the next number
        a = b; //move forward - a becomes old b
        b = next; // b becomes the new numbers
    }
    return 0;
}
*/
/*
#include <stdio.h>

union Data {
    int a;
    char b;
};

int main() {
    union Data d;

    d.a = 75;               // store value in 'a'
    printf("a = %d\n", d.a);

    d.b ='A';              // now store value in 'b'
    printf("b = %c\n", d.b);

    printf("a = %d\n", d.a); // check 'a' again

    return 0;
}
*/
/*
#include <stdio.h>

int Fibonacci(int n) {
    if (n == 0) return 0;
    else if (n == 1) return 1;
    else return Fibonacci(n-1) + Fibonacci(n - 2);
}

int main(void) {
    int n = 10;
    int Fn = Fibonacci(n);
    printf("Fibonacci(%d) = %d\n", n, Fn);
    return 0;
}
*/
/*
#include <stdio.h>

void staticVarExample(void) {
    static int number = 0;
    number++;
    printf("the static number variable is: %d\n", number);
}

int main(void) {
    staticVarExample();
    staticVarExample();
    staticVarExample();
    return 0;
}
*/

#