/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:     
    #define ll long long
    int ans = 0;
    void dfs(map<ll, ll> &mp, TreeNode* root, ll tar, ll curr){
        
        if(root==NULL) return;

        curr = curr + 1LL * root->val;
        ll req = curr - tar;

        // cout<<root->val<<" curr-> "<<curr<<" req-> "<<req<<"\n";
        ans += mp[req];

        mp[curr]++;

        dfs(mp, root->left, tar, curr);
        dfs(mp, root->right, tar, curr);

        mp[curr]--;
    }

    int pathSum(TreeNode* root, int tar) {

        map<ll, ll> mp;
        mp[0] = 1;

        dfs(mp, root, tar, 0);
        return ans;
    }
};