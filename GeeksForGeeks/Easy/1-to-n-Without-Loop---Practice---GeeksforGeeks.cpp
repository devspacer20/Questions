# 1 to n Without Loop | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/print-1-to-n-without-using-loops3621/1?source=dsa-step-by-step-learning
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2027-01-01T05:57:03.475Z

## Code
```cpp
void printTillN(int n) {
    // code here
    if(n == 0)
    return;
    
    printTillN(n - 1);
    printf("%d ", n);
}
```