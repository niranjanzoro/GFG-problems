/* Structure of a Tree Node
class Node {
public:
    int data;
    Node *left;
    Node *right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
}; */

class Solution {
  public:
    unordered_map<int,int>mp;
    int curr=0;
    Node * build(vector<int> &preorder,int i,int j)
    {
        
        if(i>j)
         return nullptr;
        int val=preorder[curr++];
        int idx=mp[val];
        Node * r=new Node(val);
        r->left=build(preorder,i,idx-1);
        r->right=build(preorder,idx+1,j);
        return r;
    }
    Node *buildTree(vector<int> &inorder, vector<int> &preorder) {
        // code here
        int n=inorder.size();
        for(int i=0;i<n;i++)
          mp[inorder[i]]=i;
        return build(preorder,0,n-1);
    }
};