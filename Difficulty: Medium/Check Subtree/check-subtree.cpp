/* Structure of binary Tree Node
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
	void serialize(Node * r,string & s)
	{
	    if(!r)
	    {
	        s+=",#";
	        return ;
	    }
	    s+=","+to_string(r->data);
	    serialize(r->left,s);
	    serialize(r->right,s);
	}
	bool isSubTree(Node *root1, Node *root2) {
		string s, p;
		serialize(root1,s);
		serialize(root2,p);
		return s.find(p)!=string::npos;
	}
};
