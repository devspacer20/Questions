# Factorial | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/factorial5739/1?source=dsa-step-by-step-learning
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2027-01-01T06:01:30.515Z

## Code
```cpp
int factorial(int n) {
    // code here
    int f = 1;
    int i;
    
    for(i = 1 ; i <= n ; i++)
    {
        f = f*i;
    }
    
    return f;
}
```