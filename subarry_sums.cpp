/*
------------------------------------------------------------
Bitwise AND & OR Sum of All Subarrays
Time Complexity : O(30 * n)
Space Complexity: O(1)

Idea:
1. Process every bit independently.
2. AND:
   - A bit contributes only if every element of the subarray has that bit = 1.
   - So count continuous blocks of 1s.
3. OR:
   - A bit becomes 0 only if every element of the subarray has that bit = 0.
   - So count continuous blocks of 0s.
   - OR = 1 subarrays = Total Subarrays - OR = 0 Subarrays.
------------------------------------------------------------
*/




#include <bits/stdc++.h>
using namespace std;

long long andSum(vector<int> &a, int n)
{
    long long ans = 0;

    // Check every bit
    for (int bit = 0; bit < 30; bit++)
    {
        long long cnt = 0;

        for (int i = 0; i < n; i++)
        {
            // Current bit is 1
            if ((a[i] >> bit) & 1)
            {
                cnt++;
            }
            else
            {
                // End of 1-block
                ans += (cnt * (cnt + 1) / 2) * (1LL << bit);
                cnt = 0;
            }
        }

        // Last 1-block
        ans += (cnt * (cnt + 1) / 2) * (1LL << bit);
    }

    return ans;
}

long long orSum(vector<int> &a, int n)
{
    long long ans = 0;

    long long totalSubarrays = 1LL * n * (n + 1) / 2;

    // Check every bit
    for (int bit = 0; bit < 30; bit++)
    {
        long long zeroSubarrays = 0;
        long long cnt = 0;

        for (int i = 0; i < n; i++)
        {
            // Current bit is 0
            if (((a[i] >> bit) & 1) == 0)
            {
                cnt++;
            }
            else
            {
                // End of 0-block
                zeroSubarrays += cnt * (cnt + 1) / 2;
                cnt = 0;
            }
        }

        // Last 0-block
        zeroSubarrays += cnt * (cnt + 1) / 2;

        // Bit is 1 in OR
        long long oneSubarrays = totalSubarrays - zeroSubarrays;

        ans += oneSubarrays * (1LL << bit);
    }

    return ans;
}



long long xorSum(vector<int> &a, int n)
{
    vector<int> prefix(n + 1, 0);

     
    for (int i = 1; i <= n; i++)
    {
        prefix[i] = prefix[i - 1] ^ a[i - 1];
    }

    long long ans = 0;

    
    for (int bit = 0; bit < 30; bit++)
    {
        long long cnt0 = 0;
        long long cnt1 = 0;

         
        for (int i = 0; i <= n; i++)
        {
            if ((prefix[i] >> bit) & 1)
                cnt1++;
            else
                cnt0++;
        }

       
        ans += cnt0 * cnt1 * (1LL << bit);
    }

    return ans;
}

int main()
{ 
    int n; cin >> n;
    vector<int>a(n);
    
    for(auto &i:a) cin >> i;

     

   cout <<xorSum(a, a.size()) +andSum(a, n) + orSum(a, n)<< endl;

    
     
}