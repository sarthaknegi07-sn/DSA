class Solution {
public:
    char shift(int i,string s){
        char x=s[i-1];
        int y=s[i]-'0';
        while(y>0){
            x++;
            y--;
        }
        return x;
    }
    string replaceDigits(string s) {
        int n =s.size();
        for(int i=1;i<n;i+=2){
            s[i]=shift(i,s);
        }
        return s;
    }
};