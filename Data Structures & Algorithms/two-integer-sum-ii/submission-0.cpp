class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {

        int l = 0;
        int r = numbers.size() - 1;

        while (l < r) {
            int sum = numbers[l] + numbers[r];

            if (sum == target)
                return {l + 1, r + 1};     // 1-indexed
            else if (sum < target)
                l++;                       // sum chhota, bada number chahiye
            else
                r--;                       // sum bada, chhota number chahiye
        }
        return {};
    }
};
