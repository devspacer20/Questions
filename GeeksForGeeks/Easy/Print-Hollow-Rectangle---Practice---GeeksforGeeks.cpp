# Print Hollow Rectangle | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/hollow-rectangle-or-square/1?source=dsa-step-by-step-learning
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2027-01-01T05:52:45.766Z

## Code
```cpp
void printHollowRect(int n, int m) {
    // code here
    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= m; j++)
            {
                if(i == 1 || i == n || j ==1 || j==m)
                    printf("*");
                    
                else 
                    printf(" ");
            }
            printf("\n");
    }
}
```