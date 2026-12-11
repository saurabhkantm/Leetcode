class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int m=s.length();
        int n=t.length();
        vector<int>p(m,-1);
        int j=0;
        for(int i=0;i<m;i++){
            while(j<n&&t[j]!=s[i]){
                j++;
            }
            if(j<n){
                p[i]=j;
                j++;
            }
            else{
                break;
            }
        }
        if(p[m-1]!=-1){
            return true;
        }
        vector<int>si(m,-1);
        j=n-1;
        for(int i=m-1;i>=0;i--){
            while(j>=0&&t[j]!=s[i]){
                j--;
            }
            if(j>=0){
                si[i]=j;
                j--;
            }
            else{
                break;
            }
        }
            for(int i=0;i<m;i++){
                int l=(i==0)?-1:p[i-1];
        int r=(i==m-1)?n:si[i+1];
        if((i>0&&l==-1)||(i<m-1&&r==-1))
            continue;
    if(r-l>=2){
    return true;
    }
    }
    return false;

    }
};