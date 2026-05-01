/*
In The Name Of Allah

From Dust I Have Come I Will be Dust

Author: Md. Shariful Islam Sijan
*/

#include <bits/stdc++.h>
using namespace std;
#define nl "\n"
#define int long long
#define yes cout << "YES" << nl;
#define no cout << "NO" << nl;
#define vi vector<int>
#define ip(x) for(auto &it : x) cin >> it
#define all(x) x.begin(),x.end()

void solve() {

    // Code Here

   
/*
    Subset Generation using Bitmask
    --------------------------------
    Time Complexity: O(n * 2^n)
    Space Complexity: O(1) (excluding output)

    Idea:
    - Total subsets = 2^n
    - Each number (mask) represents a subset
    - If i-th bit is ON → include element
*/

 
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> a(n);
    cout << "Enter elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    cout << "\nAll Subsets:\n\n";

    // Loop through all masks (0 to 2^n - 1)
    for (int mask = 0; mask < (1 << n); mask++) {

        // bitset for visualization (max 20 elements safe)
        bitset<20> b(mask);

        cout << "Mask: " << b << " -> { ";

        for (int i = 0; i < n; i++) {
            if (mask & (1 << i)) {
                cout << a[i] << " ";
            }
        }

        cout << "}\n";
    }

   

}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int tc = 1;
    cin >> tc;
    while(tc--){
        solve();
    }
}

/**
░█████╗░░░░░░░░░░░░░░░
██╔══██╗░░██╗░░░░██╗░░
██║░░╚═╝██████╗██████╗
██║░░██╗╚═██╔═╝╚═██╔═╝
╚█████╔╝░░╚═╝░░░░╚═╝░░
░╚════╝░░░░░░░░░░░░░░░
**/