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
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int n, k;
    cin >> n >> k;
    vector<pair<int, int>> a(n);
    for(int i = 0; i < n; i++) {
        int x;
        cin >> x;
        a[i] = {x, i+1};
    }
    sort(a.begin(), a.end());
    vector<int> ans;
    for(int i = n-k; i < n; i++) {
        if(i == n-k) cout << a[i].first << endl;
        ans.push_back(a[i].second);
    }
    for(int &out:ans) cout << out << " ";
    return 0;
}