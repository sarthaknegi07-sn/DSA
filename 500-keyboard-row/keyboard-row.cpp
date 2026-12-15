class Solution {
public:
    vector<string> findWords(vector<string>& words) {
        vector<string>ans;

        string first="qwertyuiop";
        string second="asdfghjkl";
        string third="zxcvbnm";

        for(int i=0;i<words.size();i++){
            bool a=true,b=true,c=true;

            for(int j=0;j<words[i].size();j++){
                char ch=tolower(words[i][j]);
                bool x=false,y=false,z=false;

                for(int k=0;k<first.size();k++){
                    if(ch==first[k])
                        x=true;
                }
                for(int k=0;k<second.size();k++){
                    if(ch==second[k])
                        y=true;
                }
                for(int k=0;k<third.size();k++){
                    if(ch==third[k])
                        z=true;
                }

                if(!x)
                    a=false;
                if(!y)
                    b=false;
                if(!z)
                    c=false;
            }
            if(a|| b|| c)
                ans.push_back(words[i]);
        }
        return ans;
    }
};