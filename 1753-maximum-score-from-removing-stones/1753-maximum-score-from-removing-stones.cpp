class Solution {
public:
    int maximumScore(int a, int b, int c) {
        int sum=a+b+c;
        int maxx=max({a,b,c});
        return min(sum/2,sum-maxx);
    }
};