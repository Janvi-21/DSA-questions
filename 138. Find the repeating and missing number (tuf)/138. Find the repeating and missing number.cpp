class Solution {
public:
    vector<int> findMissingRepeatingNumbers(vector<int> arr) {
        // better solution :

        int missing = -1, repeating = -1;
    int n = arr.size();

    for(int i = 1; i <= n; i++)
    {
        int count = 0;

        for(int j = 0; j < n; j++)
        {
            if(arr[j] == i)
                count++;
        }

        if(count == 0)
            missing = i;

        else if(count == 2)
            repeating = i;

        if(repeating != -1 && missing != -1)
            break;
    }

    return {repeating, missing};


        // optimal solution
 // s - sn = x - y
    // s2 - s2n = x + y
    // int n = arr.size();

    // long sn = (n * (n + 1)) / 2;
    // long long s2n = (n * (n + 1) * (2 * n + 1)) / 6;
    // long long s = 0, s2 = 0;

    // for (int i = 0; i < arr.size(); i++)
    // {
    //     s += arr[i];
    //     s2 += (long long)arr[i] * (long long)arr[i];
    // }

    // long long val1 = s - sn; // x-y
    // long long val2 = s2 - s2n;
    // val2 = val2 / val1; // x +y

    // long long x = (val1 + val2) / 2;
    // long long y = x - val1;

    // return {(int)x, (int)y};
}
};