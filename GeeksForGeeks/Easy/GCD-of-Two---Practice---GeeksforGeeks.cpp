# GCD of Two | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/gcd-of-two-numbers3459/1?source=dsa-step-by-step-learning
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2027-01-01T06:05:58.156Z

## Code
```cpp
int gcd(int a, int b) {
    // code here
    if(a == 0)
    return b;
    
    if(b == 0)
    return a;
    
    if(a == b)
    return a;
    
    if(a>b)
    return gcd(a - b,b);
    
    return gcd(a, b - a);
}
```