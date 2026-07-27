/*
class Node {
	public:
	int data;
	Node* left;
	Node* right;
	
	Node(int val) {
		data = val;
		left = right = NULL;
	}
};
*/
class Solution {
	public:
	vector<int> preOrder(Node* root) {
		// code here
		vector<int>res;
		stack<Node*>st;
		if (root)
			st.push(root);
		while (!st.empty())
			{
			Node * t = st.top();
			st.pop();
			res.push_back(t->data);
			if (t->right)
				st.push(t->right);
			if (t->left)
				st.push(t->left);
		}
		return res;
	}
};
