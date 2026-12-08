class Solution {
public:
    vector<int> majorityElement(vector<int>& arr) {
        vector<int> ans;
        int n = arr.size();

        //better 

        // unordered_map<int,int> mpp;
        // int mini = (int) n/3 + 1;

        // for(int i = 0 ; i < n; i++){
        //     mpp[arr[i]]++;
        //     if(mpp[arr[i]] == mini){
        //         ans.push_back(arr[i]);
        //     }
        // }



        // optimal

        int cnt1 = 0, cnt2 = 0;
        int ele1 = INT_MIN, ele2 = INT_MIN;

        for (int i = 0; i < n; i++){
        if(cnt1 == 0 && ele2 != arr[i]){
            cnt1 = 1;
            ele1 = arr[i];
        }else if( cnt2 == 0 && ele1 != arr[i]){
            cnt2 = 1;
            ele2 = arr[i];
        }
        else if(arr[i] == ele1) cnt1++;
        else if(arr[i] == ele2 ) cnt2++;
        else{
            cnt1--;
            cnt2--;
        }
        
    }

    cnt1 = 0, cnt2 = 0;
    for (int i = 0; i < n; i++){
        if(ele1 == arr[i]) cnt1++;
        if(ele2 == arr[i]) cnt2++;
    }

    int mini = (int) n/3 + 1;
    if(cnt1 >= mini) ans.push_back(ele1);
    if(cnt2 >= mini) ans.push_back(ele2);
        
        return ans;

    }
};