class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        // // o (n logn)
        // sort(nums.begin(), nums.end());
        // int last_small = INT_MIN;
        // int longest = 1;
        // int cnt = 0;
        // // 0(n)
        // for(int i  = 0 ; i < nums.size(); i++){
        //     if(nums[i] -1 == last_small){
        //         cnt = cnt + 1;
        //         last_small = nums[i];
        //     }else if(nums[i] != last_small){
        //             cnt = 1;
        //             last_small = nums[i];
        //     }

        //     longest = max(longest, cnt);
        // }

        //optimal solution
        int n = nums.size();
        if(n == 0 ) return 0;

        unordered_set<int> st;
        int longest = 1;
        for(auto  it : nums){st.insert(it);}

        for(auto it : st){
            if(st.find(it - 1 ) == st.end()){
                int x = it;
                int cnt = 1;
                while(st.find(x+1) != st.end()){
                    x += 1;
                    cnt+= 1;
                }
                  longest  = max(longest, cnt);
            }

          
        }


        return longest;
    }
};