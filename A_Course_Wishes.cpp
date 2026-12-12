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
ll binpow(ll a, ll b, ll m){a%=m; ll res=1; while(b>0){if(b&1)res=res*a%m; a=a*a%m; b>>=1;} return res;}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int t = 1;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        vector<int> a(k), b(n);
        for(int &in:a) cin >> in;
        map<int, vector<int>> m;
        for(int i = 0; i < n; i++) {
            cin >> b[i];
            m[b[i]].push_back(i+1);
        }
        vector<int> result;
        for(auto it = m.rbegin(); it != m.rend(); it++) {
            if(k + 1 - it->first <= 0) continue;
            for(int &v:it->second) 
                for(int i = 0; i < k + 1 - it->first; i++) 
                    result.push_back(v);
        }
        if(result.size() > 1000) cout << -1 << endl;
        else {
            cout << result.size() << endl;
            for(int &out:result) cout << out << " ";
            cout << endl;
        }
    }
    return 0;
}