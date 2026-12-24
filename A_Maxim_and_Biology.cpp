#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
void toLower(string &s){for(char &ch:s) if('A'<=ch&&ch<='Z') ch+=32;}
void toUpper(string &s){for(char &ch:s) if('a'<=ch&&ch<='z') ch-=32;}
ll binpow(ll a, ll b, ll m){a%=m; ll res=1; while(b>0){if(b&1)res=res*a%m; a=a*a%m; b>>=1;} return res;}
bool isPrime(ll n){for(ll i=2;i*i<=n;i++) if(n%i==0) return false; return n>1;}
int gcd(int a, int b){if(b==0)return a;return gcd(b, a%b);}
int lcm(int a, int b){return a/gcd(a, b)*b;}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int n;
    cin >> n;
    string s;
    cin >> s;
    string g = "ACTG";
    int ans = INT_MAX;
    for(int i = 0; i <= n - 4; i++) {
        int minOp = 0;
        for(int j = 0; j < 4; j++) {
            int x = (int)(abs((int)(s[i + j] - g[j])));
            minOp += min(x, 26 - x);
        }
        ans = min(ans, minOp);
    }
    cout << ans << endl;
    return 0;
}