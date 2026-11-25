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
	int pathSum(TreeNode* root, int targetSum) {
		if (root == nullptr)
			return 0;
		long long current = dfs(root, (long long)targetSum);
		int left = pathSum(root->left, targetSum);
		int right = pathSum(root->right, targetSum);
		return left + right + (int)current;
	}
private:
	long long dfs(TreeNode* node, long long remaining) {
		if (node == nullptr)
			return 0;
		long long left = dfs(node->left, remaining - node->val);
		long long right = dfs(node->right, remaining - node->val);
		if (node->val == remaining)
			return left + right + 1;
		else
			return left + right;
	}
};