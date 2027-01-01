# Pyramid Pattern | Practice | GeeksforGeeks

- Platform: GeeksForGeeks
- URL: https://www.geeksforgeeks.org/problems/pyramid-patterns/1?source=dsa-step-by-step-learning
- Difficulty: Easy
- Language: C++
- Status: Accepted
- Runtime: N/A
- Memory: N/A
- Solved At: 2027-01-01T06:14:28.354Z

## Code
```cpp
class Solution {
  public:
    void printPyramid(int n) {
        // code here
        int i,j;
        
        for(i = 1; i <=n; i++)
        {
            for(j = 1; j <= n - i; j++)
                {
                    cout << " " ;
                }
            for(j =1 ; j <=  2 * i - 1; j++)
                cout << "*";
            cout << "\n";
        }
    }
};
```