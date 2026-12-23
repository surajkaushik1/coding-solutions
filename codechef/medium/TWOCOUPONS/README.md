# TWOCOUPONS

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

### Two Coupons

Chef is eating at a restaurant, and his bill comes to $X$ rupees.

Chef has two discount coupons:

- The first coupon gives a **$10\%$ discount** : it reduces the amount to be paid by $10\%$ of its current value. For example, an amount of $200$ rupees becomes $200 - 20 = 180$ rupees.
- The second coupon gives a **flat discount of $Y$ rupees** : it reduces the amount to be paid by exactly $Y$ rupees. For example, if $Y = 30$, an amount of $200$ rupees becomes $200 - 30 = 170$ rupees.

Chef can use both coupons on the same bill, each at most once, and in any order he likes. The coupon used second is applied to the amount that is left after using the first one.

Find the **minimum** amount Chef needs to pay. It is guaranteed $X$ is divisible by $10$. It can be shown that this amount is always an integer.

### Input Format
- The first and only line of input will contain two space-separated integers $X$ and $Y$ — the bill amount and the value of the flat discount, in rupees.
### Output Format

Output a single integer: the minimum amount Chef needs to pay, in rupees.

### Constraints
- $100 \leq X \leq 500$
- $1 \leq Y \leq 50$
- $X$ is divisible by $10$.
### Sample 1:
Input
Output
```
100 20
```
```
70
```
### Explanation:

Chef uses the $10\%$ coupon first, which reduces the bill from $100$ to $90$ rupees. Then he uses the flat discount of $20$ rupees and pays $90 - 20 = 70$ rupees. It is not possible to pay less.

### Sample 2:
Input
Output
```
250 45
```
```
180
```
### Explanation:

Chef can reduce the bill from $250$ to $225$ rupees with the first coupon, and then to $225 - 45 = 180$ rupees with the second one.

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T14:55:57.447Z  

```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n , s;
    cin>>n>>s;
    int ans1 , ans2;
    ans1 = (n - (n/10) ) - s;
    ans2 = (n - s) - (n/10);
    if(ans1  < ans2){
        cout<<ans1;
    }
    else{
        cout<<ans2;
    }
}

```

---

[View on CodeChef](https://www.codechef.com/problems/TWOCOUPONS)