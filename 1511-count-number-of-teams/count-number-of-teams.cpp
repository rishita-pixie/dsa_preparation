
class Solution {
public:

    const int MAX = 100000;

    struct SegTree {
        vector<int> seg;
        SegTree() {
            seg.resize(4 * 100005, 0);
        }

        void update(int index, int low, int high,
                    int pos, int val) {

            if (low == high) {
                seg[index] += val;
                return;
            }

            int mid = (low + high) / 2;

            if (pos <= mid) {
                update(2 * index + 1, low, mid, pos, val);
            }
            else {
                update(2 * index + 2, mid + 1, high, pos, val);
            }

            seg[index] = seg[2 * index + 1]
                       + seg[2 * index + 2];
        }

        int query(int index, int low, int high,
                  int l, int r) {


            if (r < low || high < l) {
                return 0;
            }

            if (l <= low && high <= r) {
                return seg[index];
            }

            int mid = (low + high) / 2;

            int left = query(2 * index + 1,
                             low, mid, l, r);

            int right = query(2 * index + 2,
                              mid + 1, high, l, r);

            return left + right;
        }
    };


    int numTeams(vector<int>& rating) {

        int n = rating.size();

        SegTree leftTree, rightTree;


        for (int x : rating) {
            rightTree.update(0, 1, MAX, x, 1);
        }

        int ans = 0;

        for (int j = 0; j < n; j++) {

            int x = rating[j];

            rightTree.update(0, 1, MAX, x, -1);


            int LS = leftTree.query(0, 1, MAX, 1, x - 1);
            int LG = leftTree.query(0, 1, MAX, x + 1, MAX);

            int RS = rightTree.query(0, 1, MAX, 1, x - 1);
            int RG = rightTree.query(0, 1, MAX, x + 1, MAX);

            ans += LS * RG + LG * RS;
            leftTree.update(0, 1, MAX, x, 1);
        }

        return ans;
    }
};
