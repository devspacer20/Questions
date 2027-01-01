# Floyd's Triangle | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/floyds-triangle1222/1?source=dsa-step-by-step-learning
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2027-01-01T04:46:46.079Z

## Code
```cpp
void printFloydTriangle(int n) {
    // code here
    int val = 1;
    int i,j;
    
    for (i = 1; i <= n ;i++)
    {
        for(j = 1; j <= i; j++)
        {
            printf("%d ",val);
            val++;
        }
        printf("\n");
    }
}
```