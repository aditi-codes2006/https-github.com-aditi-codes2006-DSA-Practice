/*
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }
};
*/

class Solution {
  public:
    vector<int> topView(Node *root) {
        // code here
        queue<pair<Node*,int>>q;
        map<int,int>mp;
        q.push({root,0});
        while(q.size()>0){
            Node* curr = q.front().first;
            int currHD = q.front().second;
            q.pop();
            if(mp.find(currHD)==mp.end()){
                mp[currHD] = curr->data;
            }
            if(curr->left != NULL){
                q.push({curr->left,currHD-1});
            }
            if(curr->right != NULL){
                q.push({curr->right,currHD+1});
            }
        }
        vector<int>ans;
        for(auto it:mp){
            ans.push_back(it.second);
        }
        return ans;
    }
};