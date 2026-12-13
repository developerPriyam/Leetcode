class Solution {
public:
    string replaceDigits(string s) {
        int n=s.size();

        for(int i=0;i<n;i++){
            if(i%2!=0){
            int ans=  s[i-1]+(s[i]-'0');
            s[i]=ans;
            }
        }
        return s;
    }
};