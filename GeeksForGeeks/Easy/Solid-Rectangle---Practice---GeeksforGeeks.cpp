# Solid Rectangle | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/solid-rectangle/1?source=dsa-step-by-step-learning
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2027-01-01T04:36:32.027Z

## Code
```cpp
void printSolidRectangle(int n, int m) {
    // code here
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m ; j++ )
        {
            printf("* ");
        }
        printf("\n");
    }
}
```