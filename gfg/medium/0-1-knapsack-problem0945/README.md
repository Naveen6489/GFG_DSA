# 0 - 1 Knapsack Problem

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given two arrays,  **val[]**  and  **wt[]**, where each element represents the value and weight of an item respectively, and an integer  **W**  representing the maximum capacity of the knapsack (the total weight it can hold).

Put the items into the knapsack such that the total value obtained is maximum without exceeding the capacity W.

 **Note:** You can either include an item completely or exclude it entirely — fractional selection of items is not allowed. Each item is available only once.

 **Examples :** 

```
Input: W = 4, val[] = [1, 2, 3], wt[] = [4, 5, 1]
Output: 3
Explanation: Choose the last item, which weighs 1 unit and has a value of 3.
```

```
Input: W = 3, val[] = [1, 2, 3], wt[] = [4, 5, 6] 
Output: 0
Explanation: Every item has a weight exceeding the knapsack's capacity (3).
```

```
Input: W = 5, val[] = [10, 40, 30, 50], wt[] = [5, 4, 2, 3] 
Output: 80
Explanation: Choose the third item (value 30, weight 2) and the last item (value 50, weight 3) for a total value of 80.
```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-08T03:43:09.408Z  

```cpp
class Solution {
  public:
    int fun(int ind,int sum,vector<int> &val, vector<int> &wt,vector<vector<int>>&dp){
        if(ind==0){
            if(sum>=wt[ind]) return val[ind];
            return 0;
        }
        if(dp[ind][sum]!=-1) return dp[ind][sum];
        int non_pic=fun(ind-1,sum,val,wt,dp);
        int pic=0;
        if(sum>=wt[ind]){
            pic=val[ind]+fun(ind-1,sum-wt[ind],val,wt,dp);
        }
        return dp[ind][sum]=max(pic,non_pic);
    }
    int knapsack(int W, vector<int> &val, vector<int> &wt) {
        // code here
        int n=val.size();
        
        
        int res=0,r=0;
        // for(int i=0;i<n;i++){
        //     r+=val[i];
        // }
        vector<vector<int>>dp(n,vector<int>(W+1,-1));
        return fun(n-1,W,val,wt,dp);
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/0-1-knapsack-problem0945/1)