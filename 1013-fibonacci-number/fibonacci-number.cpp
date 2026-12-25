class Solution {
public:
int fibo(vector<int>&dp,int i){
    //base 
    if(i<=1) return i;
    if(dp[i]!=-1) return dp[i];
    dp[i]=fibo(dp,i-1)+fibo(dp,i-2);
    return dp[i];
}
    int fib(int i) {
       //using dp
       vector<int>dp(i+1,-1);
       return fibo(dp,i);
    }
};