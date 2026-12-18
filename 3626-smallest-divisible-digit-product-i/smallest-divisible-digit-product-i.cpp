class Solution {
public:
    bool div(int n,int t){
        int ans=1;
        while(n!=0){
            ans*=n%10;
            n=n/10;
        }
        if(ans%t==0)
            return true;
        return false;
    }
    int smallestNumber(int n, int t) {
        while(!div(n,t)){
            n++;
        }
        return n ;
    }
};