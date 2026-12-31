// https://leetcode.com/problems/kth-smallest-number-in-multiplication-table/

class Solution {
public:
    int findKthNumber(int m, int n, int k) {
        int l=1, r=m*n, mid;
        while(l<r){
            mid=l+(r-l)/2;
            if(!f(mid, m, n, k))
                l = mid + 1;
            else
                r = mid;
        }
        return l;
        
    }
    bool f(int mid, int m, int n, int k){
        int count=0;
        for(int i=1; i<=m; i++){
            count += min(mid/i, n);
        }
        // cout << mid << ' ' << count << ' ' << k << endl;
        return count>=k;
    }
};
