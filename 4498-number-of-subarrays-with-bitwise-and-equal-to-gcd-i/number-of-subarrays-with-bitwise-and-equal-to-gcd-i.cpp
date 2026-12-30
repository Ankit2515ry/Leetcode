class Solution {
public:
    struct state{
        int a;
        int g;
        long long f;
    };
    long long countSubarrays(vector<int>& nums) {
        long long res=0;
        vector<state>states;
        for(auto x:nums){
            vector<state>ns;
            for(auto it:states){
                int na=it.a&x;
                int ng=gcd(it.g,x);
                if(!ns.empty()&&ns.back().a==na&&ns.back().g==ng){
                    ns.back().f+=it.f;
                }else{
                    ns.push_back({na,ng,it.f});
                }
            }
            if(!ns.empty()&&ns.back().a==x&&ns.back().g==x){
                ns.back().f+=1;
            }else{
                ns.push_back({x,x,1});
            }
            for(auto it:ns){
                if(it.a==it.g)res+=it.f;
            }
            states=move(ns);
        }
        return res;
    }
};