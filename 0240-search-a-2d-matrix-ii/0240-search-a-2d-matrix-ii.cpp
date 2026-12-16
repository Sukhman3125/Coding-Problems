class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        for(auto& it:matrix){
            for(auto& jt:it){
                if(jt == target)
                    return true;
            }
        }
        return false;
    }
};