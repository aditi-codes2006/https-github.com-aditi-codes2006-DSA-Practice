class Solution {
  public:
    vector<int> find(vector<int>& arr, int x) {
        // code here
        vector<int>ans;
        bool found = false;
        int last = -1;
        int first = -1;
        for(int i=0;i<arr.size();i++){
            if(found == false && arr[i]==x){
                found = true;
                first = i;
                last = i;
            }else if(arr[i] == x){
                last = i;
            }
        }
        ans.push_back(first);
        ans.push_back(last);
        return ans;
    }
};