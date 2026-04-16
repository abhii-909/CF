#include <bits/stdc++.h>
using namespace std;
#define ll long long

string s;
int openb[4*1000005], closeb[4*1000005], fullb[4*1000005];

void mergeNode(int &open, int &close, int &full,
               int o1, int c1, int f1,
               int o2, int c2, int f2){

    int match = min(o1, c2);

    full = f1 + f2 + match;
    open = o1 + o2 - match;
    close = c1 + c2 - match;
}

void build(int id, int l, int r){
    if(l == r){

        if(s[l] == '('){
            openb[id] = 1;
            closeb[id] = 0;
        }
        else{
            openb[id] = 0;
            closeb[id] = 1;
        }

        fullb[id] = 0;
        return;
    }

    int mid = (l+r)/2;

    build(2*id + 1, l, mid);
    build(2*id + 2, mid+1, r);

    mergeNode(openb[id], closeb[id], fullb[id],
              openb[2*id + 1], closeb[2*id + 1], fullb[2*id + 1],
              openb[2*id + 2], closeb[2*id + 2], fullb[2*id + 2]);
}

void query(int id, int l, int r, int ql, int qr, int &open, int &close, int &full){

    if(r < ql || qr < l){
        open = close = full = 0;
        return;
    }

    if(ql <= l && r <= qr){
        open = openb[id];
        close = closeb[id];
        full = fullb[id];
        return;
    }

    int mid = (l+r)/2;

    int o1, c1, f1;
    int o2, c2, f2;

    query(2*id + 1, l, mid, ql, qr, o1, c1, f1);
    query(2*id + 2, mid+1, r, ql, qr, o2, c2, f2);

    mergeNode(open, close, full, o1, c1, f1, o2, c2, f2);
}

int main(){
    cin >> s;
    int n = s.size();

    build(0,0,n-1);

    int m; cin >> m;
    while(m--){
        int l,r; cin >> l >> r;
        l--; r--;
        int open, close, full;
        query(0,0,n-1,l,r,open,close,full);

        cout << full*2 << "\n";
    }
}