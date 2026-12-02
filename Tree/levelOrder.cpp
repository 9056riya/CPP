#include<bits/stdc++.h>
using namespace std;

//tree structure
class TreeNode{
public:
    int val;
    TreeNode *left,*right;

    TreeNode(){};
    TreeNode(int x){
        val=x;
        left=nullptr;
        right=nullptr;
    }

};

class solution{
public:
   vector<int>levelOrder(TreeNode* root){
        vector<int>ans;
        if(!root) return ans;
        queue<TreeNode*>q;
        q.push(root);
        while(!q.empty()){
            TreeNode* node=q.front();
            q.pop();
            ans.push_back(node->val);
            if(node->left)  q.push(node->left);
            if(node->right) q.push(node->right);
        }

        return ans;
   }
};

int main(){
      TreeNode *node=new TreeNode(1);
      node->left=new TreeNode(2);
      node->right=new TreeNode(3);
      node->left->left = new TreeNode(4);
      node->left->right = new TreeNode(5);

      node->right->left = new TreeNode(6);
      node->right->right = new TreeNode(7);

      solution sol;
      vector<int>res=sol.levelOrder(node);

      //print
      cout<<"Level Order Traversal: ";
      for(int x:res){
        cout<<x<<" ";
      }
      
}