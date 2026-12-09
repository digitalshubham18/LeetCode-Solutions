class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        int count=0;
        unordered_set<char>st;
        for(int i=0;i<jewels.size();i++){
            st.insert(jewels[i]);
        }
        for(int i=0;i<stones.size();i++){
            if(st.find(stones[i])!=st.end()){
                count++;
            }
        }
        return count;
        
    }
};