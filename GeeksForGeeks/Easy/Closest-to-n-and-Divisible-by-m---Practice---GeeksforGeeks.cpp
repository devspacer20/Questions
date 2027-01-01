# Closest to n and Divisible by m | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/closest-number5728/1?source=dsa-step-by-step-learning
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2027-01-01T04:32:31.666Z

## Code
```cpp
class Solution {
  public:
    int closestNumber(int n, int m) {
        // code here
        //m is the divisor n is the one being divided 
        int q = n/m ;
        int n1 = m*q;
        int n2 = ((n > 0 && m > 0) || (n < 0 && m < 0)) ? (m * (q + 1)) : (m * (q - 1));
        if (abs(n - n1) < abs(n - n2))
            return n1;
            
        return n2;
    }
};
```