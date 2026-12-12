class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int f=0,s=0;
        int n=nums.size();
        for(int num:nums){
            num=abs(num);
        
        if(num>f)
        {
            s=f;
            f=num;
        }
        else if(num>s){
            s=num;

        }
        }
        return 100000LL*f*s;
    }
};