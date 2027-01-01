# Print n to 1 Without Loop | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/print-n-to-1-without-loop/1?source=dsa-step-by-step-learning
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2027-01-01T05:58:55.735Z

## Code
```cpp
void printNos(int n) {
    // code here
    if(n == 0)
    return ;
    
    printf("%d ", n);
    printNos(n - 1);
}
```