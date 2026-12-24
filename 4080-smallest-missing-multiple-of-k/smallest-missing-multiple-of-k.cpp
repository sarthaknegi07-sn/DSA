class Solution {
public:
    int missingMultiple(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        int n =nums.size();
        
        int prev=-1;

        int c=0;
        for(int i=0;i<n;i++){
            if(nums[i]==k)
                break;
            c++;
        }
        if(c==n)
            return k;

        for(int i=0;i<n;i++){
            if((nums[i]%k==0 && prev==-1) || (nums[i]%k==0 && prev==nums[i]-k))
                prev=nums[i];

            
        }
        return prev+k;
    }
};