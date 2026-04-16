#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define inf 1e9
#define pp pair<ll, ll>

ll ar[100001];
pp seg[4*100001];
int n;

pp merge(pp &a, pp &b){
    if(a.first < b.first) return a;
    if(b.first < a.first) return b;
    return {a.first, a.second + b.second};
}

void build_st(int idx, int l, int r){
    if(l == r){
        seg[idx] = {ar[l],1};
        return;
    }

    int m = l + (r-l)/2;

    build_st(2*idx+1, l, m);
    build_st(2*idx+2, m+1, r);

    seg[idx] = merge(seg[2*idx + 1], seg[2*idx + 2]);
}

pp query(int ql, int qr, int id, int l, int r){

    if(r < ql || qr < l) return {inf,0};
    if(ql <= l && r <= qr) return seg[id];

    int mid = l + (r-l)/2;

    pp left = query(ql, qr, 2*id + 1, l, mid);
    pp right = query(ql, qr, 2*id + 2, mid+1, r);

    return merge(left, right);
}

void update(int id, int l, int r, int pos, ll val){
    if(l == r){
        seg[id] = {val,1};
        return;
    }

    int mid = l + (r - l)/2;

    if(pos <= mid)
        update(2*id + 1, l, mid, pos, val);
    else
        update(2*id + 2, mid+1, r, pos, val);

    seg[id] = merge(seg[2*id + 1], seg[2*id + 2]);
}

int main(){
    int q;
    cin >> n >> q;
    for(int i=0;i<n;i++) cin >> ar[i];

    build_st(0, 0, n-1);

    while(q--){
        int type; cin >> type;

        if(type == 1){
            int i; ll v; cin >> i >> v;
            update(0, 0, n-1, i, v);
        }

        else{
            int l, r; cin >> l >> r;

            pp ans = query(l, r-1, 0, 0, n-1);

            cout << ans.first << " " << ans.second << "\n";
        }
    }
    return 0;
}