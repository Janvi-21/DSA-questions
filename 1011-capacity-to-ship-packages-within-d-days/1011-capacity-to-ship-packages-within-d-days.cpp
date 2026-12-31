class Solution {
public:

int findDays(vector<int> &w, int cap){
    int n = w.size();
    int day =1, load =0;
    for (int i = 0; i < n; i++)
    {   
        if(w[i] + load > cap){
            day +=1;
            load = w[i];
        }else{
            load += w[i];
        }
        
    }
    return day;
    
}
    int shipWithinDays(vector<int>& w, int d) {
            //range - [max --- sum(arr)]
    //using binary search

    int low = *max_element(w.begin(), w.end());

    // provide initial sum = 0 in the function as well
    int high = accumulate(w.begin(), w.end(),0);

    while(low <= high){
        int mid = (low + high)/2;
        int noofDays = findDays(w,mid);
        if(noofDays <= d){
            // ans
            high = mid-1;
        }else{low = mid+1;}
    }
    return low;
    }
};