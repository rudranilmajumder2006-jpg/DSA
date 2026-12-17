## 01. Three Sum

The problem can be found at the following link: [Question Link](https://www.geeksforgeeks.org/problems/three-sum/1)

### Problem Description

**Task:** Given an integer array arr, return all the unique triplets [arr[i], arr[j], arr[k]] such that i ! = j, i ! = k, and j ! = k, and arr[i] + arr[j] + arr[k] = = 0.

> **Note:** The triplets must be returned in sorted order, the solution vector should also be sorted, and the answer must not contain any duplicate triplets.

#### Examples

##### Example 1

- **Input:**
```text
arr = [-1,0,1,2,-1,-4]
```
- **Output:**
```text
[[-1,-1,2],[-1,0,1]]
```
- **Explanation:** arr[0] + arr[1] + arr[2] = (-1) + 0 + 1 = 0. arr[1] + arr[2] + arr[4] = 0 + 1 + (-1) = 0. arr[0] + arr[3] + arr[4] = (-1) + 2 + (-1) = 0. The distinct triplets are [-1,0,1] and [-1,-1,2].

##### Example 2

- **Input:**
```text
arr = [0,0,0]
```
- **Output:**
```text
[[0,0,0]]
```
- **Explanation:** The only possible triplet sums up to 0.

#### Constraints

- **1.** `3 <= arr.length <= 3000`
- **2.** `-10⁵ <= arr[i] <= 10⁵`

### Time and Auxiliary Space Complexity

- **Expected Time Complexity:** O(n^2)
- **Expected Auxiliary Space Complexity:** O(n^2)

### Accepted Solutions (2)

#### Solution 1 (C++)

- **Submitted:** 2026-12-17 23:11:46
- **Status:** Correct
- **Marks:** 0

```cpp
class Solution {
  public:
    vector<vector<int>> triplets(vector<int> &arr) {
        vector<vector<int>> ans;
        int n = static_cast<int>(arr.size());
        if (n < 3) return ans;

        sort(arr.begin(), arr.end());

        for (int i = 0; i < n - 2; ++i) {
            if (i > 0 && arr[i] == arr[i - 1]) continue;
            if (arr[i] > 0) break;

            int left = i + 1;
            int right = n - 1;

            while (left < right) {
                long long sum = static_cast<long long>(arr[i]) + arr[left] + arr[right];

                if (sum == 0) {
                    ans.push_back({arr[i], arr[left], arr[right]});
                    ++left;
                    --right;

                    while (left < right && arr[left] == arr[left - 1]) ++left;
                    while (left < right && arr[right] == arr[right + 1]) --right;
                } else if (sum < 0) {
                    ++left;
                } else {
                    --right;
                }
            }
        }

        return ans;
    }
};
```

#### Solution 2 (C++)

- **Submitted:** 2026-12-17 23:11:37
- **Status:** Correct
- **Marks:** 4

```cpp
class Solution {
  public:
    vector<vector<int>> triplets(vector<int> &arr) {
        vector<vector<int>> ans;
        int n = static_cast<int>(arr.size());
        if (n < 3) return ans;

        sort(arr.begin(), arr.end());

        for (int i = 0; i < n - 2; ++i) {
            if (i > 0 && arr[i] == arr[i - 1]) continue;
            if (arr[i] > 0) break;

            int left = i + 1;
            int right = n - 1;

            while (left < right) {
                long long sum = static_cast<long long>(arr[i]) + arr[left] + arr[right];

                if (sum == 0) {
                    ans.push_back({arr[i], arr[left], arr[right]});
                    ++left;
                    --right;

                    while (left < right && arr[left] == arr[left - 1]) ++left;
                    while (left < right && arr[right] == arr[right + 1]) --right;
                } else if (sum < 0) {
                    ++left;
                } else {
                    --right;
                }
            }
        }

        return ans;
    }
};
```

*Generated on: 18/12/2026, 00:04:01*