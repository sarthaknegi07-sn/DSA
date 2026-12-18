class Solution {
public:
    int maximumProduct(vector<int>& nums) {
        int n =nums.size();
        sort(nums.begin(),nums.end());

        int first=nums[n-1];
        int secondmax=nums[n-2];
        int thirdmax=nums[n-3];

        int firstmin=nums[0];
        int secondmin=nums[1];

        if(first * secondmax * thirdmax > first * firstmin * secondmin)
            return first * secondmax * thirdmax;
        return first * firstmin * secondmin;
    }
};