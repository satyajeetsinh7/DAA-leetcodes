class SGT {
public:
    vector<int> seg;

    SGT(int n) { seg.resize(n * 4); }

    void buildSGT(int ind, int l, int r, const vector<int>& arr) {
        if (l == r) {
            seg[ind] = arr[r];
            return;
        }

        int mid = l + (r - l) / 2;
        buildSGT(2 * ind + 1, l, mid, arr);
        buildSGT(2 * ind + 2, mid + 1, r, arr);

        seg[ind] = seg[2 * ind + 1] + seg[2 * ind + 2];
        return;
    }

    void updateSGT(int ind, const int val, const int idx, int l, int r) {
        if (l == r) {
            seg[ind] = val;
            return;
        }
        int mid = l + (r - l) / 2;
        (idx <= mid) ? updateSGT(2 * ind + 1, val, idx, l, mid)
                     : updateSGT(2 * ind + 2, val, idx, mid + 1, r);

        seg[ind] = seg[2 * ind + 1] + seg[2 * ind + 2];
        return;
    }

    auto query(int ind, const int str, const int end, int l, int r) -> int {
        if (l > end || r < str)
            return 0;
        else if (l >= str && r <= end)
            return seg[ind];

        int mid = l + (r - l) / 2;

        return query(2 * ind + 1, str, end, l, mid) +
               query(2 * ind + 2, str, end, mid + 1, r);
    }
};

class NumArray {
public:
    int n;
    SGT segTree;
    NumArray(vector<int>& nums) : n(nums.size()), segTree(n) {
        segTree.buildSGT(0, 0, n - 1, nums);
    }

    void update(int index, int val) { segTree.updateSGT(0, val, index, 0, n - 1); }

    int sumRange(int left, int right) {
        return segTree.query(0, left, right, 0, n-1);
    }
};