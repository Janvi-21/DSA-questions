class Solution {
public:
    bool search(vector<int>& arr, int k) {
            int n = arr.size();
    int low = 0, high = n-1;

    while(low <= high){
        int mid = (low + high)/2;

        if(arr[mid] == k){ return true;}

        // what is mid high and low are all same so in that case we just need to have to shrink.

        if(arr[mid] == arr[low] && arr[mid] == arr[high]){
            low = low +1;
            high = high - 1;
            continue;
        }


        //left half is sorted one!

        if(arr[low] <= arr[mid]){

            if(arr[low] <= k && k <= arr[mid]){

                high = mid-1;
            }else{
                low = mid+1;
            }

        }
        //right half is sorted!!
        else{

            if(arr[mid] <= k && k <= arr[high]){
                low =  mid +1;
            }
            else{
                high = mid-1;
            }
        }
        
    }

    // if not found

    return false;
}
    
};