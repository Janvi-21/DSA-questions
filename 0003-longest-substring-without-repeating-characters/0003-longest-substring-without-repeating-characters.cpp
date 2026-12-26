class Solution {
public:
    int lengthOfLongestSubstring(string s) {
    // int last[256];
    // for(int i=0;i<256;i++) last[i]=-1;
    // int start=0, ans=0;
    // for(int i=0;i<s.size();i++){
    //     if(last[s[i]] >= start) start = last[s[i]]+1;
    //     last[s[i]] = i;
    //     ans = max(ans, i-start+1);
    // }
    // return ans; 



    int maxlength= 0,left = 0;
    unordered_map<char, int> mpp;
    
    for(int i = 0 ; i < s.length(); i++){
        char c = s[i];
        if(mpp.find(c) != mpp.end() && mpp[c] >= left){
            left = mpp[c] +1;
        }
        maxlength = max(maxlength,  i -left +1);
        mpp[c] = i;
    }

    return maxlength;
}
};