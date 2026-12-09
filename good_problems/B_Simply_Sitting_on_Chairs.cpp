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
        int n;
        cin >> n;
        vector<int> a(n+1);
        int cntSafe = 0;
        for(int i = 1; i <= n; i++) {
            cin >> a[i];
            if(a[i] <= i) cntSafe++;
        }
        cout << cntSafe << endl;
    }
    return 0;
}

/*
Focus on what happens when you sit at chair i.
- If p[i] < i, you mark a chair you have already passed. This cannot hurt you later.
- If p[i] = i, you mark the current chair after standing up, so it also cannot hurt you later.
- If p[i] > i, you mark a future chair. When you eventually reach chair p[i], the game must end.
So split indices into two categories:
- Safe chairs: p[i] <= i
- Dangerous chairs: p[i] > i

Therefore, consider two possibilities:
- Never sit on a dangerous chair: answer is the total number of safe chairs.
- Choose one dangerous chair i: you gain 1 for sitting on i, plus all safe chairs strictly before p[i], because chair p[i] itself is where the game ends.

But again observe, the number of safe you only get at the end of the array right? which is the maximum number of safe chair. When you choose a dangerous chair, you will compare this maximum number of safe chairs with the 1 + num of chairs just before p[i] which again can be either equal to the max num of safe chair or less.
Hence the answer must only be the total number of safe chairs

i.e. count i where i >= p[i]

*/