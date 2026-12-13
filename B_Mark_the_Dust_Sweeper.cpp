#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
void toLower(string &s){for(char &ch:s) if('A'<=ch&&ch<='Z') ch+=32;}
void toUpper(string &s){for(char &ch:s) if('a'<=ch&&ch<='z') ch-=32;}
ll binpow(ll a, ll b, ll m){a%=m; ll res=1; while(b>0){if(b&1)res=res*a%m; a=a*a%m; b>>=1;} return res;}
bool isPrime(ll n){for(ll i=2;i*i<=n;i++) if(n%i==0) return false; return n>1;}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int t = 1;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<ll> a(n);
        int firstPositiveIdx = -1;
        for(int i = 0; i < n; i++) {
            cin >> a[i];
            if(firstPositiveIdx == -1 && a[i] > 0) 
                firstPositiveIdx = i;
        }
        if(firstPositiveIdx == -1 || firstPositiveIdx == n-1)
            cout << 0 << endl;
        else {
            ll res = 0LL;
            ll count0 = 0LL;
            for(int i = firstPositiveIdx; i < n - 1; i++) {
                res += a[i];
                if(a[i] == 0) count0++;
            }
            res += count0;
            cout << res << endl;
        } 
    }
    return 0;
}