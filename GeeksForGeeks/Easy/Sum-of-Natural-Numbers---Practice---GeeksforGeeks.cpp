# Sum of Natural Numbers | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/reverse-coding2452/1?source=dsa-step-by-step-learning
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-31T03:15:28.674Z

## Code
```cpp
#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    // code here
    int sum = 0;
    while(n>0)
    {
        sum = n + sum;
        n = n - 1;
    }
    printf("%d",sum);
    return 0;
}
```