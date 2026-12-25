class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> st;
        vector<int> res;
        for(int i=0;i<asteroids.size();i++){
            while(true){
                if(st.empty()){
                    st.push(i);
                    break;
                }

                if(asteroids[i]>=0){
                    st.push(i);
                    break;
                }

                int idx=st.top();
                if(asteroids[idx]>=0){
                    if(asteroids[idx]>abs(asteroids[i])){
                        break;
                    }else if(asteroids[idx]==abs(asteroids[i])){
                        st.pop();
                        break;
                    }else{
                        st.pop();
                    }
                }else{
                    st.push(i);
                    break;
                }
            }
        }

        while(!st.empty()){
            int idx=st.top();
            res.push_back(asteroids[idx]);
            st.pop();
        }
        reverse(res.begin(), res.end());
        return res;
    }
};