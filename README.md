# Codeforces Solutions

This repository contains my solutions to various Codeforces problems solved during my B.Tech studies.

## About

This collection includes competitive programming solutions focusing on:
- Algorithm implementation
- Data structures
- Problem-solving techniques
- Contest participation

## Repository Structure

```
codeforces/
├── A_*.cpp          # A-level problems (easier difficulty)
├── B_*.cpp          # B-level problems (medium difficulty)  
├── C_*.cpp          # C-level problems (harder difficulty)
├── More_*.cpp       # Special/themed problems
└── README.md        # This file
```

## Problems Solved

### A-Level Problems
- `A_Difficult_Contest.cpp` - String manipulation and sorting
- `A_Helmets_in_Night_Light.cpp` - Greedy algorithm with maps
- `A_Submission_is_All_You_Need.cpp` - Dynamic programming with subsets

### B-Level Problems  
- `B_Left_and_Down.cpp` - Mathematical optimization with GCD
- `B_Monsters.cpp` - Array processing and game theory
- `B_Olya_and_Game_with_Arrays.cpp` - Array manipulation and sorting
- `B_Swap_and_Delete.cpp` - String operations and greedy approach

### C-Level Problems
- `C_Raspberries.cpp` - Number theory and modular arithmetic

### Special Problems
- `More_Cookies.cpp` - Logic and conditional processing

## Language & Tools

- **Language**: C++17
- **Compiler**: g++ (MinGW)
- **IDE**: VS Code
- **Platform**: Codeforces

## Code Template

Most solutions use a standard competitive programming template:

```cpp
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define dbg(x) cout << #x << '=' << x << endl;

const int mod = 1000000007;
const double pie = 3.14159265358979323846;

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    
    // Solution code here
    
    return 0;
}
```

## Key Techniques Used

- **Dynamic Programming**: Subset optimization, memoization
- **Greedy Algorithms**: Optimal selection strategies
- **Number Theory**: GCD, modular arithmetic, divisibility
- **Data Structures**: Maps, vectors, priority queues
- **String Processing**: Character manipulation, pattern matching
- **Graph Theory**: Basic traversal and pathfinding

## Running the Code

To compile and run any solution:

```bash
g++ -o solution problem_name.cpp
./solution < input.txt
```

Or using the standard approach:
```bash
g++ problem_name.cpp && ./a.out
```

## Notes

- All solutions are optimized for competitive programming contests
- Time complexity and space complexity are considered for each solution
- Input/output is optimized using `ios::sync_with_stdio(false)` and `cin.tie(NULL)`
- Most solutions use `#define int long long` to avoid integer overflow issues

## Contact

**Ashutosh Maurya**  
B.Tech Student  
Competitive Programming Enthusiast

---

*This repository is continuously updated with new problem solutions and improvements.*
