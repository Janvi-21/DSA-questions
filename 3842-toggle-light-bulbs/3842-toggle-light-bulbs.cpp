class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {

 set<int> on;

 for(auto blub : bulbs){
    if(on.count(blub)){
        on.erase(blub);
    }else{
        on.insert(blub);
    }
 }

 return vector<int>(on.begin(), on.end());

        
        
    }
};