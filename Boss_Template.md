```cpp
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
using namespace __gnu_pbds;
using namespace std;
using ll = long long;
using bigll = __int128;
using vll = vector<ll>;
template<class T> using ordered_set =tree<T, null_type, less<T>, rb_tree_tag,tree_order_statistics_node_update>;
#define pb push_back

ll INF = LLONG_MAX;


// MaxHeap and MinHeap
priority_queue<ll> maxHeap;
priority_queue<ll, vll, greater<ll>> minHeap;


// Merge sort Implementation using mg and mergesort
void mg(vll &v, ll left, ll mid, ll right){
    vll res; ll l = left; ll r = mid+1;
    while(l<=mid || r<=right){
        if(l>mid || (r<=right && v[l]>v[r])) res.pb(v[r++]);
        else if(r>right || (l<=mid && v[l]<=v[r])) res.pb(v[l++]);
    }
    for(ll i = 0; i < res.size(); i++) v[i+left] = res[i];
}
void mergesort(vll &v, ll left, ll right){
    if(left>=right) return;
    ll mid = (left+right)/2;
    mergesort(v,left,mid);
    mergesort(v,mid+1,right);
    mg(v,left,mid,right);
}


// Kadane's Algorithm
ll kadane(vll a) {
    ll cur = a[0]; ll ans = a[0];
    for (ll i = 1; i < a.size(); i++) {
        cur = max(a[i], cur + a[i]);
        ans = max(ans, cur);
    }
    return ans;
}


// Segment Tree Implementation
typedef struct {
    ll val;
} node;
vector<node> seg;
vector<node> a;
vll lazy;
node combine(node a, node b){
    return {a.val+b.val};
}
void apply(ll v, ll l, ll r, ll x) {
    seg[v].val += x * (r - l + 1);
    lazy[v] += x;
}
void push(ll v, ll l, ll r) {
    if(lazy[v] != 0 && l != r) {
        ll mid = (l+r)/2;
        apply(v*2, l, mid, lazy[v]);
        apply(v*2+1, mid+1, r, lazy[v]);
    }
    lazy[v] = 0;
}
void build(ll v, ll l, ll r) {
    lazy[v] = 0;
    if(l==r) seg[v] = a[l];
    else{
        ll mid = (l+r)/2;
        build(v*2, l, mid);
        build(v*2+1, mid+1, r);
        seg[v] = combine(seg[v*2], seg[v*2+1]);
    }
}
node sum(ll v, ll l, ll r, ll L, ll R) {
    if(L>R) return {0};
    if(L==l && R==r) return seg[v];
    push(v, l, r);
    ll mid = (l+r)/2;
    return combine(sum(v*2, l, mid, L, min(R,mid)), sum(v*2+1, mid+1, r, max(L,mid+1), R));
}
void update(ll v, ll l, ll r, ll pos, ll new_val) {
    if(l==r) seg[v].val = new_val;
    else{
        ll mid = (l+r)/2;
        if(pos <= mid) update(v*2, l, mid, pos, new_val);
        else update(v*2+1, mid+1, r, pos, new_val);
        seg[v] = combine(seg[v*2], seg[v*2+1]);
    }
}
void RangeUpdate(ll v, ll l, ll r, ll L, ll R, ll x) {
    if(L>R) return;
    if(L==l && R==r) {
        apply(v, l, r, x);
        return;
    }
    push(v, l, r);
    ll mid = (l+r)/2;
    RangeUpdate(v*2, l, mid, L, min(R,mid), x);
    RangeUpdate(v*2+1, mid+1, r, max(L,mid+1), R, x);
    seg[v] = combine(seg[v*2], seg[v*2+1]);
}

// Usages:
// seg.resize(4*n);
// lazy.assign(4*n, 0);
// build(1, 0, n-1);
// RangeUpdate(1, 0, n-1, L, R, x);       
// ll ans = sum(1, 0, n-1, L, R).val;


// Permutation Generation
void perm(vll &v, ll pos){
    if(pos==v.size()){
        for(ll i = 0; i < v.size(); i++) cout << v[i] << " \n"[i==v.size()-1];
        return;
    }
    for(ll i = pos; i < v.size(); i++){
        swap(v[pos],v[i]);
        perm(v,pos+1);
        swap(v[pos],v[i]);
    }
}


// Longest Increasing Subsequence
vll LIS(vll a){
    ll n = a.size();
    vll d; vll p(n);
    for(ll i = 0; i < n; i++){
        auto it = lower_bound(d.begin(), d.end(), a[i]);
        p[i] = it-d.begin();
        if(it == d.end()) d.pb(a[i]);
        else *it = a[i];
    }
    ll l = d.size()-1;
    vll ans;
    for(ll i = n-1; i >= 0; i--){
        if(p[i]==l){
            ans.pb(a[i]);
            l--;
        }
    }
    reverse(ans.begin(), ans.end());
    return ans;
}


// Djikstra's Algorithm for shortest path
vector<ll> dijkstra(int src, vector<int>& parent) {
    int n, m;
    vector<vector<pair<int, ll>>> adj; 

    vector<ll> dist(n + 1, INF);
    parent.assign(n + 1, -1);
    priority_queue<pair<ll, int>, vector<pair<ll, int>>, greater<>> pq;

    dist[src] = 0;
    pq.push({0, src});

    while (!pq.empty()) {
        auto [d, u] = pq.top();
        pq.pop();
        if (d > dist[u]) continue;

        for (auto [v, w] : adj[u]) {
            if (dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                parent[v] = u;
                pq.push({dist[v], v});
            }
        }
    }
    return dist;
}


// Topological sorting
vll topoSort(ll n, vector<vll>& adj) {
    vll indeg(n+1, 0), topo;
    queue<ll> q;
    for(ll u=1; u<=n; u++){
        for(ll v : adj[u]) indeg[v]++;
    }
    for(ll i=1; i<=n; i++) if(indeg[i]==0) q.push(i);
    while(!q.empty()){
        ll u=q.front();
        q.pop();
        topo.push_back(u);
        for(ll v : adj[u]){
            indeg[v]--;
            if(indeg[v]==0) q.push(v);
        }
    }
    if((ll)topo.size()!=n) return {}; // Cycle exists
    return topo;
}


// Fenwick tree for sum with 1-indexing
vll fenwick;
ll fenwicksum(ll k) {
    ll s = 0;
    while (k >= 1) {
        s += fenwick[k];
        k -= k&-k;
    }
    return s;
}
void fenwickadd(ll k, ll x, ll n) {
    while (k <= n) {
        fenwick[k] += x;
        k += k&-k;
    }
}


// Modular inverse of a mod m
ll ModularInverse(ll a, ll m) {
    if(a<=1) return a;
    else return m-(m/a)*ModularInverse(m%a,m)%m;
}


// Generates Permutation
void permutation(vll v){
    do{
        for(auto i:v) cout << i << " ";
        cout << '\n';
    } while(next_permutation(v.begin(), v.end()));
}


// Floor of Log base 2
ll log2floor(ll i) {
    return __builtin_clzll(1)-__builtin_clzll(i);
}


// For Geometry 
typedef struct{
    ll x; ll y; ll z;
} pt;

pt cross(pt A, pt B){return pt{A.y * B.z - A.z * B.y, A.z * B.x - A.x * B.z, A.x * B.y - A.y * B.x};}
ll dot(pt A, pt B){return A.x*B.x + A.y*B.y + A.z*B.z;}
pt sub(pt A, pt B){return pt{A.x-B.x, A.y-B.y, A.z-B.z};}
bool ptcmp(const pt &a, const pt &b){return (a.x < b.x) || (a.x == b.x && a.y < b.y);}
ll orientation(pt O, pt A, pt B){return cross(sub(A,O), sub(B,O)).z;}


// Convex Hull
// '<' makes it ccw, '>' makes it cw, adding '=' gets rid of the collinear
vector<pt> convexHull(vector<pt> pts){
    ll n = pts.size(), k = 0;
    if(n < 3) return pts;

    sort(pts.begin(), pts.end(), ptcmp);
    vector<pt> hull(2*n);

    for(ll i = 0; i < n; i++){
        while(k >= 2 && orientation(hull[k-2], hull[k-1], pts[i]) <= 0) k--;
        hull[k++] = pts[i];
    }

    for(ll i = n-2, lower = k+1; i >= 0; i--){
        while(k >= lower && orientation(hull[k-2], hull[k-1], pts[i]) <= 0) k--;
        hull[k++] = pts[i];
    }

    hull.resize(k-1); 
    return hull;
}

double durotto(pt A, pt B){
    double dx = A.x - B.x;
    double dy = A.y - B.y;
    return sqrt(dx*dx + dy*dy);
}

double angle(pt A, pt B, pt C){
    double ang = dot(sub(A,B),sub(C,B));
    ang /= durotto(A,B); ang /= durotto(B,C);
    ang = max(-1.0,min(1.0,ang));
    return (acos(ang))*180/acos(-1);
}



// DSU - Disjoint Set Union
vll parent,dep;
ll get(ll n){
    if(parent[n] == n) return n;
    return parent[n] = get(parent[n]);
}
void unite(ll a, ll b){
    a = get(a); b = get(b);
    if(a == b) return;
    if(dep[a] < dep[b]) swap(a, b);
    parent[b] = a;
    if(dep[a] == dep[b]) dep[a]++;
}


// FFT Implementation
using cd = complex<double>;
void fft(vector<cd> & a, bool invert) {
    ll n = a.size();
    for (ll i = 1, j = 0; i < n; i++) {
        ll bit = n >> 1;
        for (; j & bit; bit >>= 1) j ^= bit;
        j ^= bit;
        if (i < j) swap(a[i], a[j]);
    }
    vector<cd> rt(n / 2);
    for (ll i = 0; i < n / 2; i++) {
        long double ang = 2 * acosl(-1) * i / n * (invert ? -1 : 1);
        rt[i] = cd(cosl(ang), sinl(ang));
    }
    for (ll len = 2; len <= n; len <<= 1) {
        ll step = n / len;
        for (ll i = 0; i < n; i += len)
            for (ll j = 0; j < len / 2; j++) {
                cd u = a[i+j], v = a[i+j+len/2] * rt[j * step];
                a[i+j] = u + v;
                a[i+j+len/2] = u - v;
            }
    }
    if (invert) for (cd & x : a) x /= n;
}
vll multiply(const vll& a, const vll& b) {
    if (a.empty() || b.empty()) return {};
    vector<cd> fa(a.begin(), a.end()), fb(b.begin(), b.end());
    ll n = 1;
    while (n < (ll)(a.size() + b.size())) n <<= 1;
    fa.resize(n);
    fb.resize(n);

    fft(fa, false);
    fft(fb, false);
    for (ll i = 0; i < n; i++) fa[i] *= fb[i];        
    fft(fa, true);

    vll result(n);
    for (ll i = 0; i < n; i++) result[i] = llround(fa[i].real());
    result.resize(a.size() + b.size() - 1);            
    return result;
}


// NTT Implementation
const ll MOD = 998244353;
ll power(ll b, ll e) {
    ll r = 1; b %= MOD;
    for (; e; e >>= 1, b = b * b % MOD) if (e & 1) r = r * b % MOD;
    return r;
}
void ntt(vector<ll>& a, bool invert) {
    int n = a.size();
    for (int i = 1, j = 0; i < n; i++) {
        int bit = n >> 1;
        for (; j & bit; bit >>= 1) j ^= bit;
        j ^= bit;
        if (i < j) swap(a[i], a[j]);
    }
    for (int len = 2; len <= n; len <<= 1) {
        ll w = power(3, (MOD - 1) / len);
        if (invert) w = power(w, MOD - 2);
        for (int i = 0; i < n; i += len) {
            ll wn = 1;
            for (int j = 0; j < len / 2; j++) {
                ll u = a[i + j], v = a[i + j + len / 2] * wn % MOD;
                a[i + j] = (u + v) % MOD;
                a[i + j + len / 2] = (u - v + MOD) % MOD;
                wn = wn * w % MOD;
            }
        }
    }
    if (invert) {
        ll ninv = power(n, MOD - 2);
        for (ll& x : a) x = x * ninv % MOD;
    }
}
vector<ll> multiply(vector<ll> a, vector<ll> b) {
    int need = a.size() + b.size() - 1, n = 1;
    while (n < need) n <<= 1;
    a.resize(n); b.resize(n);
    ntt(a, false); ntt(b, false);
    for (int i = 0; i < n; i++) a[i] = a[i] * b[i] % MOD;
    ntt(a, true);
    a.resize(need);
    return a;
}


// Using Big Int
__int128 read128() {
    __int128 x = 0;
    int f = 1;
    char ch = getchar();
    while (ch != '-' && (ch < '0' || ch > '9')) ch = getchar();
    if (ch == '-') { f = -1; ch = getchar(); }
    while (ch >= '0' && ch <= '9') {
        x = x * 10 + (ch - '0');
        ch = getchar();
    }
    return x * f;
}

void print128(__int128 x) {
    if (x < 0) {
        putchar('-');
        x = -x;
    }
    if (x > 9) print128(x / 10);
    putchar(x % 10 + '0');
}


// Suffix Array
struct SuffixArray {
    string s;
    int n;
    vll sa, rnk, lcp;
 
    SuffixArray(const string &str) {
        s = str; s += '\1';
        n = s.size();
        build();
        buildLCP();
    }
 
    void build() {
        sa.resize(n);
        rnk.resize(n);
        vll tmp(n);
 
        for (int i = 0; i < n; i++) {
            sa[i] = i;
            rnk[i] = s[i];
        }
 
        for (int k = 1; k < n; k <<= 1) {
            auto cmp = [&](int a, int b) {
                if (rnk[a] != rnk[b]) return rnk[a] < rnk[b];
                int ra = (a + k < n) ? rnk[a + k] : -1;
                int rb = (b + k < n) ? rnk[b + k] : -1;
                return ra < rb;
            };
            sort(sa.begin(), sa.end(), cmp);
 
            tmp[sa[0]] = 0;
            for (int i = 1; i < n; i++) tmp[sa[i]] = tmp[sa[i - 1]] + cmp(sa[i - 1], sa[i]);
            rnk = tmp;
            if (rnk[sa[n - 1]] == n - 1) break;
        }
    }
 
    // Kasai's algorithm: lcp[i] = LCP(sa[i], sa[i-1])
    void buildLCP() {
        lcp.assign(n, 0);
        vll inv(n);
        for (int i = 0; i < n; i++) inv[sa[i]] = i;
 
        int k = 0;
        for (int i = 0; i < n - 1; i++) {
            if (inv[i] == 0) { k = 0; continue; }
            int j = sa[inv[i] - 1];
            while (i + k < n && j + k < n && s[i + k] == s[j + k]) k++;
            lcp[inv[i]] = k;
            if (k) k--;
        }
    }
};



void solve(){

    
}


int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    ll n;
    seg.assign(4*n,{0});
    vll v(n);


    // Sparse Table Implementation
    vector<vll> sparse(n,vll(log2floor(n)+1,0));
    for(ll i = 0; i < n; i++) sparse[i][0] = v[i];
    for(ll j = 1; j <= log2floor(n)+1; j++){
        for(ll i = 0; i+(1<<j) < n; i++){
            sparse[i][j] = sparse[i][j-1] | sparse[i+(1<<(j-1))][j-1];
        }
    }


    // Coordinate Compression
    sort(v.begin(), v.end());
    v.erase(unique(v.begin(), v.end()), v.end());
    auto compress = [&](ll val) -> ll {
        return lower_bound(v.begin(), v.end(), val) - v.begin();
    };


    // Totient function using sieve
    vll phi(1000001);
    for(ll i = 0; i <= 1000000; i++) phi[i] = i;
    for(ll i = 2; i <= 1000000; i++){
        if(phi[i]==i){
            for(ll j = i; j <= 1000000; j+=i) phi[j] -= phi[j]/i;
        }
    }

    // ll tt; cin >> tt;
    // while(tt--)
        solve();
    
    return 0;
}

```