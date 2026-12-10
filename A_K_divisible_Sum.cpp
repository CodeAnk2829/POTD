#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
void toLower(string &s){for(char &ch:s) if('A'<=ch&&ch<='Z') ch+=32;}
void toUpper(string &s){for(char &ch:s) if('a'<=ch&&ch<='z') ch-=32;}
struct cmpSecond{bool operator()(pair<int, int> a, pair<int, int> b){return (a.second==b.second ? a.first<b.first : a.second<b.second);}};
struct cmpSecondGreater{bool operator()(pair<int, int> a, pair<int, int> b){return (a.second==b.second ? a.first<b.first : a.second>b.second);}};
struct cmpFirstGreater{bool operator()(pair<int, int> a, pair<int, int> b){return (a.second==b.second ? a.first>b.first : a.second<b.second);}};
struct strcmpSecond{bool operator()(pair<string, string> a, pair<string, string> b){return (a.second==b.second ? a.first<b.first : a.second<b.second);}};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int t = 1;
    cin >> t;
    while (t--) {
        ll n, k;
        cin >> n >> k;
        ll q = (n+k-1)/k;
        ll aMax = (q*k+n-1)/n;
        cout << aMax << endl;
    }
    return 0;
}

/*
Given: (a1 + a2 + a3 + .... + an) is divisible by K
Let (a1 + a2 + a3 + .... + an) = s
so, s%k == 0 => s = q*k
also, ai >= 1 => s >= n
=> q*k >= n
=> q >= n/k
=> q == (n+k-1)/k ---> Ceil value of n/k

Now, the minimum value of any ai >= s/n as we try to divide the sum equally among n elements
=> ai == (s+n-1)/n
=> ai == (q*k + n - 1)/n --> ans
*/