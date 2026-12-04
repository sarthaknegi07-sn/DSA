class Solution {
public:
    int firstMatchingIndex(string s) {
        int n=s.size();
        int i=0;
        while(n-i-1  >=0){
            if(s[i]==s[n-i-1])  
                return i;
            
            i++;
        }
        return -1;
    }
};