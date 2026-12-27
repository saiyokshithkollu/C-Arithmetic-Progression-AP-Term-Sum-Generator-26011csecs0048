```text
The code prints the nth term for the given value of 'n', AP series , AP sum using for loop and cross checks sum AP sum using the formula 'Sn = n * (2*a + (n-1) * d)/2.0' and again prints AP sum.



Sample input and output 1:

Input:
0                   // 0 is first term of series.
3                   // 3 is common difference.
6                   // 6 is number of terms in an AP.

Output:
n-th term = 15.000000
Current term = 0.000000
Current term = 3.000000
Current term = 6.000000
Current term = 9.000000
Current term = 12.000000
Current term = 15.000000
AP sum = 45.000000
Cross checking AP Sum using formula = 45.000000

Sample input and output 2:

Input:
10                  // 10 is first term of series.
-5                  // -5 is common difference.
4                   // 4 is number of terms in an AP.

Output:
n-th term = -5.000000
Current term = 10.000000
Current term = 5.000000
Current term = 0.000000
Current term = -5.000000
AP sum = 10.000000
Cross checking AP Sum using formula = 10.000000

Sample input and output 3:

Input:
10                  // 10 is first term of series.
-5                  // -5 is common difference.
0                   // 0 is number of terms in an AP.

Output:
Invalid number of terms 'n'!      //prints invalid because number of terms in AP cannot be '0'. 
