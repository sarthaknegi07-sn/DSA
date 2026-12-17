class Solution {
public:
    int maxProduct(int n) {
        string s=to_string(n);
        int l=s.size();

        // find the largest number 
        int largest=s[0]-'0';
        int ind=0;
        for(int i=1;i<l;i++){
            if(s[i]-'0'>largest){
                largest=s[i]-'0';
                ind=i;
            }
        }

        // find the second largest
        int slar=0;
        for(int i=0;i<l;i++){
            if(ind!=i && s[i]-'0'>slar)
                slar=s[i]-'0';
        }

        return largest * slar;
    }
};