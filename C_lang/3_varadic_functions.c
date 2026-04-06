#include <stdio.h>
#include <stdarg.h>

/**
 * Sum(int n, ...)
 *
 * Computes the sum of n integer arguments passed via the C "varargs" mechanism
 * and prints the result.
 *
 * Parameters:
 *   n   - number of integer arguments that follow.
 *   ... - a variable list of arguments; each argument should be an integer
 *         (note: types narrower than int, e.g. char/short, are promoted to int).
 *
 * stdarg.h usage notes:
 *   - va_list args;
 *       Declares a variable to hold the state of the traversal of the
 *       variable argument list.
 *
 *   - va_start(args, n);
 *       Initializes args to point to the first optional argument. The second
 *       parameter must be the name of the last fixed parameter (here: n).
 *
 *   - va_arg(args, int);
 *       Retrieves the next argument from args, interpreted as type int.
 *       You must specify the correct type (after default promotions) — using
 *       the wrong type is undefined behavior.
 *
 *   - va_end(args);
 *       Performs any necessary cleanup associated with args. Always call
 *       va_end before the function returns.
 *
 * Important remarks and safety:
 *   - Include <stdarg.h> to use va_list, va_start, va_arg, and va_end.
 *   - Ensure the caller supplies exactly n arguments of the expected type.
 *     Supplying fewer or mismatched arguments leads to undefined behavior.
 *   - Because of default argument promotions, pass and fetch integer values
 *     consistently (e.g., pass as int and fetch with va_arg(..., int)).
 *
 * Example:
 *   Sum(3, 10, 20, 30); // prints "Sum = 60"
 */
void Sum(int n, ...){
    va_list args;
    va_start(args, n);
    int sum = 0;
    for(int i=0; i<n;i++){
        sum += va_arg(args, int);
    }
    va_end(args);
    printf("Sum = %d\n", sum);
}

int main(){
    Sum(3, 10, 20, 30); // 3 indicates number of arguments
    Sum(5, 1, 2, 3, 4, 5);
    return 0;
}