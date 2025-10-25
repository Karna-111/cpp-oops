#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

const int MOD = 998244353;

long long power(long long base, long long exp, long long mod) {
    long long result = 1;
    while (exp > 0) {
        if (exp % 2 == 1) {
            result = (result * base) % mod;
        }
        base = (base * base) % mod;
        exp /= 2;
    }
    return result;
}

int main() {
    int n, m;
    cout<<"fsf"<<endl;
    cin >> n >> m;
    
    // For each row, we need to choose where the segment of 0s starts and ends
    // If a row has k consecutive 0s, there are (m - k + 1) ways to place them
    // So for each row, total ways = sum from k=1 to m of (m - k + 1) = m*(m+1)/2
    
    // Similarly for columns with 1s: n*(n+1)/2 ways per column
    
    // Total ways for rows: (m*(m+1)/2)^n
    // Total ways for columns: (n*(n+1)/2)^m
    
    long long row_ways = (1LL * m * (m + 1) / 2) % MOD;
    long long col_ways = (1LL * n * (n + 1) / 2) % MOD;
    
    long long row_total = power(row_ways, n, MOD);
    long long col_total = power(col_ways, m, MOD);
    
    // The answer is the product of possibilities for rows and columns
    long long result = (row_total * col_total) % MOD;
    
    cout << result << endl;
    
    return 0;
}