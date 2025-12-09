#include <iostream>
#include <vector>
#include <stack>

using namespace std;


// Definition for a binary tree node.
struct TreeNode {
	int val;
	TreeNode *left;
	TreeNode *right;
	TreeNode() : val(0), left(nullptr), right(nullptr) {}
	TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
	TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution {
public:
    bool isValidBST(TreeNode* root) {


        vector<int> tree;
        TreeNode* curr = root;
        stack<TreeNode*> st;

        while(curr || !st.empty()){
        	while(curr){
        		st.push(curr);
        		curr=curr->left;
        	}
        	curr=st.top();
        	st.pop();
        	if(!tree.empty() && curr->val <= tree.back())
        		return false;

        	tree.push_back(curr->val);
        	curr = curr->right;
        }

        return true;
    }
};

int main(){
	Solution answer;

	TreeNode* node1= new TreeNode(1);
	TreeNode* node3= new TreeNode(3);
	TreeNode* node6= new TreeNode(6);
	TreeNode* node4= new TreeNode(4, node3, node6);
	TreeNode* root = new TreeNode(5, node1, node4);

	cout << answer.isValidBST(root) << endl;

	return 0;
}