class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        set<int> chalu;
        for (int x : bulbs)
            if(!chalu.erase(x))
                chalu.insert(x);

            return {chalu.begin(), chalu.end()};
    }
};