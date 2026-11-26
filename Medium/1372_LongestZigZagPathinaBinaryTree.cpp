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
	int longestZigZag(TreeNode* root) {
		int ans = 0;
		dfs(root, true, 0, ans);
		dfs(root, false, 0, ans);
		return ans;
	}
private:
	void dfs(TreeNode* node, bool isLeft, int current_len, int& max_len) {
		if (node == nullptr)
			return;
		max_len = max(current_len, max_len);
		if (isLeft) {
			dfs(node->left, false, current_len + 1, max_len);
			dfs(node->right, true, 1, max_len);
		}
		else {
			dfs(node->left, false, 1, max_len);
			dfs(node->right, true, current_len + 1, max_len);
		}
	}
};