#include<bits/stdc++.h>
using namespace std;
class SegmentTree
{
    vector<int> tree;
    int n;

public:
    SegmentTree(vector<int> &arr)
    {
        n = arr.size();
        tree.resize(4 * n);
        build(arr, 0, 0, n - 1);
    }
    int build(vector<int> &arr, int node, int left, int right)
    {
        if (left == right)
        {
            tree[node] = arr[left];
            return tree[node];
        }
        int mid = left + ((right - left) >> 1);
        int leftchild = build(arr, 2 * node + 1, left, mid);
        int rightchild = build(arr, 2 * node + 2, mid + 1, right);
        return tree[node] = leftchild + rightchild;
    }
    void update(int idx, vector<int> &arr, int node, int val, int left, int right)
    {
        if (left == right and left == idx)
        {
            arr[idx] = val;
            tree[node] = val;
            return;
        }
        int mid = left + ((right - left) >> 1);
        if (idx > mid)
        {
            update(idx, arr, 2 * node + 2, val, mid + 1, right);
        }
        else
        {
            update(idx, arr, 2 * node + 1, val, left, mid);
        }
        tree[node] = tree[2 * node + 1] + tree[2 * node + 2];
        return;
    }
    int query(int ql, int qr, vector<int> &arr, int node, int left, int right)
    {
        if (ql > right or qr < left)
            return 0;
        if (ql <= left and qr >= right)
            return tree[node];

        int mid = left + ((right - left) >> 1);
        return query(ql, qr, arr, 2 * node + 1, left, mid) + query(ql, qr, arr, 2 * node + 2, mid + 1, right);
    }
};
class Solution
{
    SegmentTree *st;

public:
    vector<int> countSmaller(vector<int> &nums)
    {
        int n = nums.size();
        vector<int> sorted = nums;
        sort(sorted.begin(), sorted.end());
        // for removing duplicates
        sorted.erase(unique(sorted.begin(), sorted.end()), sorted.end());
        int m = sorted.size();

        vector<int> freq(m, 0);
        st = new SegmentTree(freq);

        vector<int> ans(n);

        // rank
        unordered_map<int, int> rankof;
        for (int i = 0; i < sorted.size(); i++)
        {
            rankof[sorted[i]] = i;
        }

        // from right to left on actual array
        for (int i = n - 1; i >= 0; i--)
        {
            int rank = rankof[nums[i]];
            ans[i] = rank == 0 ? 0 : st->query(0, rank - 1, freq, 0, 0, m - 1);
            st->update(rank, freq, 0, freq[rank] + 1, 0, m - 1);
        }
        return ans;
    }
};