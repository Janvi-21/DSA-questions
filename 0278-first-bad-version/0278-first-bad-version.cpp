// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int l =1, h = n, ans;
        while(l <= h){
            // int m = (l+h)/2;
            int m = l + (h-l)/2;
            bool bad = isBadVersion(m);
            if(bad){
                ans = m;
                //find first
                h = m-1;
            }else{
                l = m+1;
            }
        }

        return ans;
    }
};