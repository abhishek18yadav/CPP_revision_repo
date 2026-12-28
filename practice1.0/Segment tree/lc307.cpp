#include<bits/stdc++.h>
using namespace std;


class SegTree{
    vector<int> tree;
    int n;
    public:
    SegTree(vector<int>&arr){
        n = arr.size();
        tree.resize(4 * n);
        build(arr, 0, 0, n - 1);
    }
    int  build(vector<int>&arr, int node,int left, int right){
        if(left == right){
            tree[node] = arr[left];
            return tree[node];
        }
        int mid = left +( (right - left) >> 1);
        int leftchild = build(arr, 2 * node + 1, left, mid);
        int rightchild = build(arr, 2 * node + 2, mid + 1, right);
        return tree[node] = leftchild + rightchild;
    }
    void update(int idx, vector<int>&arr, int node, int val, int left, int right){
        if(left == right and left == idx){
            arr[idx] = val;
            tree[node] = val;
            return;
        }
        int mid = left + ((right - left) >> 1);
        if(idx > mid){
            update(idx, arr, 2 * node + 2, val, mid + 1, right);
        }
        else{
            update(idx, arr, 2 * node + 1, val, left, mid);
        }
        tree[node] = tree[2 * node + 1] + tree[2 * node + 2];
        return;
    }
    int query(int ql, int qr, vector<int>&arr, int node, int left, int right){
        if(ql > right or qr < left)
            return 0;
        if(ql <= left and qr >= right)
            return tree[node];

        int mid = left + ((right - left) >> 1);
        return query(ql, qr, arr, 2 * node + 1, left, mid) + query(ql, qr, arr, 2 * node + 2, mid + 1, right);
    }
};