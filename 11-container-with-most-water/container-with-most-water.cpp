class Solution {
public:
    int maxArea(vector<int>& height) {
        int lp=0,rp=height.size()-1;
        int maxwater=0;
        while(lp<rp){
            int width=rp-lp;
            int ht=min(height[lp],height[rp]);
            int currwater = width * ht;
            maxwater = max(maxwater, currwater);

            if(height[lp]>height[rp]){
                rp--;
            }
            else lp++;
          

        }
          return maxwater;




    }
};