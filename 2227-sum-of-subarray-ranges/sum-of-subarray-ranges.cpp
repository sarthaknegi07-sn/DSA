class Solution {
public:
    //FINDING MINIMUM ONE

    vector<int>findnse(vector<int>& arr,int n){
        vector<int>nse(n);
        stack<int>st;
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && arr[st.top()]>=arr[i])
                st.pop();
            nse[i]=(st.empty())?n:st.top();
            st.push(i);
        }
        return nse;
    }

    vector<int>findpsee(vector<int>& arr,int n){
        vector<int>psee(n);
        stack<int>st;
        for(int i=0;i<n;i++){
            while(!st.empty() && arr[st.top()]>arr[i])
                st.pop();
            psee[i]=(st.empty())?-1:st.top();
            st.push(i);
        }
        return psee;
    }
    
    long long sumSubarrayMins(vector<int>& arr) {
        int n=arr.size();
        vector<int>nse=findnse(arr,n);
        vector<int>psee=findpsee(arr,n);
        long long total=0;
        for(int i=0;i<n;i++){
            long long left=i-psee[i];
            long long right=nse[i]-i;
            total+=arr[i]*left*right;
        }
        return total;
    }

    //FINDING MAXIMUM ONE

    vector<int>findnge(vector<int>& arr,int n){
        vector<int>nge(n);
        stack<int>st;
        for(int i=n-1;i>=0;i--){
            while(!st.empty() && arr[st.top()]<=arr[i])
                st.pop();
            nge[i]=(st.empty())?n:st.top();
            st.push(i);
        }
        return nge;
    }

    vector<int>findpgee(vector<int>& arr,int n){
        vector<int>pgee(n);
        stack<int>st;
        for(int i=0;i<n;i++){
            while(!st.empty() && arr[st.top()]<arr[i])
                st.pop();
            pgee[i]=(st.empty())?-1:st.top();
            st.push(i);
        }
        return pgee;
    }
    
    long long sumSubarrayMaxs(vector<int>& arr) {
        int n=arr.size();
        vector<int>nge=findnge(arr,n);
        vector<int>pgee=findpgee(arr,n);
        long long total=0;
        for(int i=0;i<n;i++){
            long long left=i-pgee[i];
            long long right=nge[i]-i;
            total+=arr[i]*left*right;
        }
        return total;
    }

    long long subArrayRanges(vector<int>& nums) {
        return sumSubarrayMaxs(nums) - sumSubarrayMins(nums);
    }
};