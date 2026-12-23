class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        vector<int> ans(nums.size());
        for(int i=0;i<nums.size();i++){
            ans[i] = nums[i] * nums[i];
        }
        int l=0;
        int h=ans.size()-1;
        int pos = h;
        vector<int> res(ans.size());
        while(l<=h){
            if(ans[l]>ans[h]){
                res[pos] = ans[l];
                l++;
            }
            else{
                res[pos] = ans[h];
                h--;
            }
            pos--;
        }
        return res;
    }
};
