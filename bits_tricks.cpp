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

// function are here

int total_bitsets(int n){

    return __builtin_popcount(n);
}


int left_side_zeros(int n){

    return (31-__builtin_clz(n));
}


int right_side_zeros(int n){

    return __builtin_ctz(n);
}


int first_right_most_bits(int n){

// -n means two's components and its working first right most bits on others set bits zeros

    return n&-n;
}


void solve() {

     int n; cin >> n;

    // count total bit set

    cout<<" count bit set :" <<total_bitsets(n)<<nl;
    
    // count left side zeros

    cout<<"count left size zeros :"<<left_side_zeros(n)<<nl;


    // count right size zeros

    cout<<"count right size zeros :"<<right_side_zeros(n)<<nl;


    // find the numers first sets bits count numbers others zeros

    cout<<"first sets bits numbes :"<<first_right_most_bits(n)<<nl;


    
   // Brian_Kernighan's_algorithm total count the sets bits 

    int count = 0;
    while (n)
    {
        // clear the right most set bit 
        // n-1  means right most set bits on to off and right most set bits off to on
        n = n & (n - 1);
        count++;
    }
  
    
    cout<< count <<nl;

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