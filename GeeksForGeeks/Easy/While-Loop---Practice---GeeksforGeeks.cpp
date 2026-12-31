# While Loop | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/while-loop/1?source=dsa-step-by-step-learning
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-31T00:57:55.027Z

## Code
```cpp
#include <stdio.h>
int main()
{
    int n;
    int i = 0;
    scanf("%d", &n);    //asks the number of times
    // Print numbers from 0 to n in increasing order.
    while (i <= n)
    {
        printf("%d", i);
        // Print a space only if more numbers remain.
        if (i < n)
        {
                  printf(" ");
        }
        i++;
    }
    return 0;
}
```