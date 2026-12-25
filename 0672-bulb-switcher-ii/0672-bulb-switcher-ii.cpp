class Solution {
public:
    set<vector<int>>st;
    int n1;
    set<pair<vector<int>,int>>dp;
    void rec(vector<int>&vec,int press){
        if(press==0){
            st.insert(vec);
            return ;
        }
        if(dp.count({vec,press})) return ;
        dp.insert({vec,press});
        for(int i=0;i<4;i++){
            vector<int>vec2=vec;
            if(i==0){
                for(int j=0;j<n1;j++){
                    vec2[j]=!vec2[j];
                }
            }else if(i==1) {
                for(int j=0;j<n1;j+=2){
                     vec2[j]=!vec2[j];
                }
            }
            else if(i==2){
                for(int j=1;j<n1;j+=2){
                    vec2[j]=!vec2[j];
                }
            }else{
                for(int j=0;j<n1;j+=3){
                    vec2[j]=!vec2[j];
                }
            }
            rec(vec2,press-1);
        }
    }
    int flipLights(int n, int presses) {
        n1=min(n,6);
        vector<int>vec(n1,1);
        st.clear();
        dp.clear();
        rec(vec,presses);

        return st.size();
    }
};