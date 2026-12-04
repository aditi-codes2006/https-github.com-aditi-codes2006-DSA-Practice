class Solution {
  public:
    bool subArrayExists(vector<int>& arr) {
        // code here
        int presum =0;
        unordered_map<int,int>mp;
        for(int i=0;i<arr.size();i++){
            presum += arr[i];
            if(presum==0||mp.find(presum)!= mp.end()){
                return true;
            }
            mp[presum]=1;
            
            
        }
        return false;
    }
};