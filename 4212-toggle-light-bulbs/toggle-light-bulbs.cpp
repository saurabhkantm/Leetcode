class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool>p(101,false);
        for(int i=0;i<bulbs.size();i++){
            p[bulbs[i]]=!p[bulbs[i]];
        }
            vector<int>r;
        for(int i=1;i<=100;i++){
            if(p[i]){
                r.push_back(i);
            }
        }
        return r;
    }
};