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
    vector<int> postOrder(Node* root) {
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
			if (t->left)
				st.push(t->left);
			if (t->right)
				st.push(t->right);
		}
		reverse(res.begin(),res.end());
		return res;
    }
};