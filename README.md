# Count-digits-of-a-number
##Problem
I needed an algorithm and C program that counts the digits of an integer and includes a trace table showing how the loop terminates.

##What I built
A C program that reads an integer n, sets cnt to 0, repeatedly divides n by 10 while n is non-zero, increments cnt, and prints the digit count.

##How it works
Read n and set cnt = 0.
While n != 0, set n = n / 10 and increment cnt.
Stop when n becomes 0 and print cnt.

##How I tested it
Trace table for n = 4729:
Step | n | cnt
0 | 4729 | 0
1 | 472 | 1
2 | 47 | 2
3 | 4 | 3
4 | 0 | 4

Output: 4.
Edge case n = 0: the while loop does not run, so it prints 0 instead of 1.

##What I learned
Dividing n by 10 removes one digit per step and guarantees the loop terminates.

##Limitations
For n = 0, it outputs 0 instead of 1 digit.
