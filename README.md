# 🚀 Rearrange Characters to Make Target String

A C++ solution for **LeetCode 2287 - Rearrange Characters to Make Target String** using the **Frequency Counting** technique.

---

# 📌 Problem Statement

You are given two strings:

- `s`
- `target`

You can take letters from `s` and rearrange them to form copies of `target`.

Return the **maximum number of copies** of `target` that can be formed.

---

# 🧠 Example

## Example 1

```cpp
Input:
s = "ilovecodingonleetcode"
target = "code"

Output:
2
```

### Explanation

We can form:

- `"code"`
- `"ecod"`

Both can be rearranged into `"code"`.

---

# 💡 Approach

This problem is based on **Character Frequency Counting**.

## Steps

### 1️⃣ Count frequency of characters in `target`

Example:

```cpp
target = "code"
```

Frequency Table:

| Character | Count |
|----------|------|
| c | 1 |
| o | 1 |
| d | 1 |
| e | 1 |

---

### 2️⃣ Count frequency of useful characters in `s`

Example:

```cpp
s = "ilovecodingonleetcode"
```

Frequency Table:

| Character | Count |
|----------|------|
| c | 2 |
| o | 4 |
| d | 2 |
| e | 4 |

---

### 3️⃣ Find maximum copies

Formula:

```cpp
copies = freq_in_s / freq_in_target
```

For every character:

| Character | Calculation | Result |
|----------|-------------|--------|
| c | 2/1 | 2 |
| o | 4/1 | 4 |
| d | 2/1 | 2 |
| e | 4/1 | 4 |

Minimum value = `2`

✅ Final Answer = `2`

---

# 🔥 Key Observation

The answer always depends on the **minimum possible copies** among all required characters.

Because if even one character becomes insufficient, we cannot form another copy.

---

# ✅ C++ Solution

```cpp
class Solution {
public:
    int rearrangeCharacters(string s, string target) {

        vector<pair<char,int>> v1;

        // Frequency of target
        for(int i=0;i<target.size();i++)
        {
            auto it=find_if(v1.begin(),v1.end(),
            [&](pair<char,int> p) {
                return p.first==target[i];
            });

            if(it!=v1.end())
            {
                it->second++;
            }
            else
            {
                v1.push_back({target[i],1});
            }
        }

        vector<pair<char,int>> v2;

        // Frequency of useful chars from s
        for(int i=0;i<s.size();i++)
        {
            auto it1=find_if(v1.begin(),v1.end(),
            [&](pair<char,int> p){
                return p.first==s[i];
            });

            if(it1==v1.end())
            {
                continue;
            }

            auto it=find_if(v2.begin(),v2.end(),
            [&](pair<char,int> p) {
                return p.first==s[i];
            });

            if(it!=v2.end())
            {
                it->second++;
            }
            else
            {
                v2.push_back({s[i],1});
            }
        }

        int ans = INT_MAX;

        for(int i=0;i<v1.size();i++)
        {
            char ch = v1[i].first;
            int need = v1[i].second;

            int have = 0;

            for(int j=0;j<v2.size();j++)
            {
                if(v2[j].first == ch)
                {
                    have = v2[j].second;
                    break;
                }
            }

            ans = min(ans , have/need);
        }

        return ans;
    }
};
```

---

# ⏱️ Time Complexity

```cpp
O(n * 26)
```

Where:

- `n = length of s`

---

# 📦 Space Complexity

```cpp
O(26)
```

---

# 🎯 Concepts Used

- Hashing
- Frequency Counting
- Greedy Logic
- STL `find_if()`
- Vectors

---

# 📚 What I Learned

✅ Frequency-based problem solving  
✅ Using `find_if()` with lambda expressions  
✅ Importance of minimum frequency  
✅ Optimizing character counting problems

---

# 🛠️ Better Optimization

Instead of:

```cpp
vector<pair<char,int>>
```

We can directly use:

```cpp
vector<int> freq(26);
```

This makes the solution cleaner and faster.

---

# 🌟 LeetCode

Problem: **2287. Rearrange Characters to Make Target String**

Difficulty: **Easy**

Topic Tags:

- Hash Table
- String
- Counting

---

# 👨‍💻 Author

**Mohd Wasim**

📌 Passionate about:
- Data Structures & Algorithms
- Competitive Programming
- C++
- Software Development

---

# ⭐ Support

If you like this repository, give it a ⭐ on GitHub and follow for more DSA solutions 🚀
