/*
class Node {
	public:
	int data;
	Node* left;
	Node* right;
	
	Node(int val) {
		data = val;
		left = NULL;
		right = NULL;
	}
};
*/

class Solution {
	public:
	vector<int> inOrder(Node* root) {
		// code here
		vector<int>res;
		stack<Node*>st;
		Node *curr = root;
		while (curr || !st.empty())
			{
			while (curr)
				{
				st.push(curr);
				curr = curr->left;
			}
			curr = st.top();
			st.pop();
			res.push_back(curr->data);
			curr = curr->right;
		}
		return res;
	}
};
