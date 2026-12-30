class Solution {
public:
    struct state{
        int g;
        int f;
    };
    int subarrayGCD(vector<int>& nums, int k) {
        // int res=0;
        // for(int i=0;i<nums.size();i++){
        //     int temp=nums[i];
        //     for(int j=i;j<nums.size();j++){
        //         temp=gcd(temp,nums[j]);
        //         if(temp==k)res++;
        //     }
        // }
        // return res;
        int res=0;
        vector<state>states;
        for(auto x:nums){
            vector<state>ns;
            for(auto it:states){
                int ng=gcd(it.g,x);
                if(!ns.empty()&&ns.back().g==ng){
                    ns.back().f+=it.f;
                }else{
                    ns.push_back({ng,it.f});
                }
            }
            if(!ns.empty()&&ns.back().g==x){
                ns.back().f+=1;
            }else{
                ns.push_back({x,1});
            }
            for(auto it:ns){
                if(it.g==k)res+=it.f;
            }
            states=move(ns);
        }
        return res;
    }
};