struct TreeNode {
	int val;
	TreeNode* left;
	TreeNode* right;
	TreeNode() : val(0), left(nullptr), right(nullptr) {}
	TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
	TreeNode(int x, TreeNode* left, TreeNode* right) : val(x), left(left), right(right) {}
};

class Solution {
public:
	int goodNodes(TreeNode* root) {
		return dfs(root, INT_MIN);
	}
private:
	int dfs(TreeNode* node, int currentMax) {
		if (node == nullptr)
			return 0;
		int left = dfs(node->left, max(node->val, currentMax));
		int right = dfs(node->right, max(node->val, currentMax));
		if (node->val >= currentMax)
			return left + right + 1;
		else
			return left + right;
	}
};