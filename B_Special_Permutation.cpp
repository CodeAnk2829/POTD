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
        int n, a, b;
        cin >> n >> a >> b;
        if(a > n/2+1 || b < n/2) cout << -1 << endl;
        else {
            vector<int> sa, sb;
            sa.push_back(a);
            sb.push_back(b);
            for(int j = n/2; j < n; j++) 
                if(j+1 != b && j+1 != a)
                    sa.push_back(j+1);
            for(int i = 0; i < n/2; i++) 
                if(i+1 != a && i+1 != b)
                    sb.push_back(i+1);

            if(sa.size() != n/2 || sb.size() != n/2) cout << -1 << endl;
            else {
                for(int out:sa) cout << out << " ";
                for(int out:sb) cout << out << " ";
                cout << endl;
            }
        }
    }
    return 0;
}