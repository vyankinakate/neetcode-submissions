class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
      int n=nums.size();
    //       vector<int>ans;
    //   for(int i=0;i<n;i++){
    //     int pdt=1;
    //     for(int j=0;j<n;j++){
    //     if(i!=j){
    //         pdt*=nums[j];
    //     }
    //     }
    // ans.push_back(pdt);
    //   }
    //   return ans;
    vector<int>ans(n,1);
    for(int i=1;i<n;i++){
        ans[i]=ans[i-1] * nums[i-1];
    }
    int suffix=1;
    for(int i=n-2;i>=0;i--){
        suffix*=nums[i+1];
        ans[i]*=suffix;
    }
    return ans;
    }
};
