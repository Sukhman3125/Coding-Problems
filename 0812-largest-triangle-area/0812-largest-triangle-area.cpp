class Solution {
private:
    inline pair<int, int> resolve(vector<int> point){
        return {point[0], point[1]}; 
    }

    inline double area(int x1,int y1,int x2,int y2,int x3,int y3){
        return 0.5 * abs(x1*(y3-y2) + x2*(y1-y3) + x3*(y2-y1));
    }
public:
    double largestTriangleArea(vector<vector<int>>& points) {
        double ans = 0;
        for(auto p1:points){
            for(auto p2:points){
                for(auto p3:points){
                    auto [x1, y1] = resolve(p1);
                    auto [x2, y2] = resolve(p2);
                    auto [x3, y3] = resolve(p3);
                    ans = max(ans, area(x1,y1,x2,y2,x3,y3));
                }
            }
        }
        return ans;
    }
};