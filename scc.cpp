// GITHUB: https://github.com/SamalaSathvikReddy/Competitve_Programming
// Verfied: https://judge.yosupo.jp/submissions/?problem=scc&user=sathvik_lib&status=AC
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int mod = 998244353;
long long add(long long a, long long b) {a%=mod;b%=mod;a+=b;a%=mod;{if(a<0)a+=mod;}return a;}
long long sub(long long a, long long b) {a%=mod;b%=mod;a-=b;a%=mod;{if(a<0)a+=mod;}return a;}
long long mul(long long a, long long b) {a%=mod;b%=mod;a*=b;a%=mod;{if(a<0)a+=mod;}return a;}

int n, m, label;
vector<int>p, cur;
vector<bool>mark1, mark2;
vector<vector<int>>g, gc, l;

void dfs (int u) {
    mark1[u] = true;
    for (int v : g[u]) {
        if (!mark1[v]) {
            dfs(v);
        }
    }
    p.push_back(u);
}

void dfs2 (int u) {
    mark2[u] = true;
    for (int v : gc[u]) {
        if (!mark2[v]) {
            dfs2(v);
        }
    }
    cur.push_back(u);
}

void solve(){
    cin >> n >> m;
    g.resize(n);
    gc.resize(n);
    mark1.assign(n, false);
    mark2.assign(n, false);
    for (int i = 0; i < m; i++) {
        int u, v;cin >> u >> v;
        // u--;v--;
        g[u].push_back(v);
        gc[v].push_back(u);
    }

    for (int i = 0; i < n; i++) {
        if (!mark1[i]) {
            dfs(i);
        }
    }

    reverse(p.begin(), p.end());

    // for (int v : p) cout << v << " ";
    // cout << "\n";

    for (int i = 0; i < n; i++) {
        if (!mark2[p[i]]) {
            dfs2(p[i]);
            l.push_back(cur);
            cur.clear();
            label++;
        }
    }

    cout << label << "\n";

    for (vector<int> &scc : l) {
        cout << int(scc.size()) << " ";
        for (int u : scc) cout << u << " ";
        cout << "\n";
    }

}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    int T;
    T = 1;
    // cin >> T;
    for (int i = 1; i <= T; i++){
        solve();
    }
    return 0;
}
