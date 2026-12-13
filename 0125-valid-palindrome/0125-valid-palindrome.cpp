
class Solution {
public:
    bool isPalindrome(string s) {

        string temp;

        // Keep only alphanumeric characters
        // Convert everything to lowercase
        for (char c : s) {
            if (isalnum(c)) {
                temp.push_back(tolower(c));
            }
        }

        // Reverse the cleaned string
        string rev = temp;
        reverse(rev.begin(), rev.end());

        // Compare
        return temp == rev;
    }
};
