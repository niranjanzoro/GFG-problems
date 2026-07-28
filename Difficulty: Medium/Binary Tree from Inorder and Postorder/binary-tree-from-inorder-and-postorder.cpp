/* Node Structure
class Node {
	public:
	int data;
	Node* left;
	Node* right;
	Node(int x) {
		data = x;
		left = right = nullptr;
	}
}; */

class Solution {
	public:
	int curr;
	unordered_map<int, int>mp;
	Node * build(vector<int>&post, int i, int j)
	{
		if (i>j)
			return nullptr;
		int val = post[curr--];
		int idx = mp[val];
		Node* r = new Node(val);
		r->right = build(post, idx + 1, j);
		r->left = build(post, i, idx - 1);
		return r;
	}
	Node *buildTree(vector<int> &inorder, vector<int> &postorder) {
		// code here
		int n = inorder.size();
		curr = n - 1;
		for (int i = 0; i<n; i++)
			mp[inorder[i]] = i;
		return build(postorder, 0, n - 1);
	}
};
