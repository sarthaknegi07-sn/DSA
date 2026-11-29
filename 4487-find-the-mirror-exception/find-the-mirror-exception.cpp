class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        vector<int>final;

        for(int i=0;i<n;i++){
        if(i==0 || nums[i]!=nums[i-1])
            final.push_back(nums[i]);
        }
        
        for(int i=0;i<final.size();i++){
            string s=to_string(final[i]);
            reverse(s.begin(),s.end());
            int x=stoi(s);
            bool ans=false;
            for(int j=0;j<final.size();j++){
                if(final[j]==x){
                    ans=true;
                    break;
                }
            }   
            if(ans==false)
                return final[i];
        }
        return -1;
    }
};