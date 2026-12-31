# Multiplication Table | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/multiplication-table/1?source=dsa-step-by-step-learning
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2026-12-31T01:01:22.011Z

## Code
```cpp
#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int i;
    // code here
    for(i=1;i<=10;i++)
    {
        printf("%d ",i*n);
    }
    return 0;
}
```