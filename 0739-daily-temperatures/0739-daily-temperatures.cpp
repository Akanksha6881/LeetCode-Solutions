class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n=temperatures.size();

        vector<int> result(n,0);

        // for(int i=0;i<n;i++){
        //     for(int j=i+1;j<n;j++){
        //         if(temperatures[j]>temperatures[i]){
        //             result[i]=j-i;
        //             break;
        //         }
        //     }
        // }

        stack<int> st;

        for(int i=0;i<n;i++){
            while(!st.empty() && temperatures[i]>temperatures[st.top()]){
                int idx=st.top();

                st.pop();

                result[idx]=i-idx;
            }

            st.push(i);
        }
        return result;
    }
};