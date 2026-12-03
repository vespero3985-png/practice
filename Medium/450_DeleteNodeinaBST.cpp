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
	TreeNode* deleteNode(TreeNode* root, int key) {
		if (root == nullptr)
			return root;
		TreeNode* current = root;
		TreeNode* pre = nullptr;
		bool isLeft = 1;
		while (current != nullptr) {
			if (current->val == key) {
				if (current->left == nullptr && current->right == nullptr) {
					if (pre != nullptr) {
						(isLeft ? pre->left : pre->right) = nullptr;
					}
					else // == delete root
						return nullptr;
				}
				else if (current->left == nullptr) {
					if (pre != nullptr)
						(isLeft ? pre->left : pre->right) = current->right;
					else
						return current->right;
				}
				else if (current->right == nullptr) {
					if (pre != nullptr)
						(isLeft ? pre->left : pre->right) = current->left;
					else
						return current->left;
				}
				else {
					TreeNode* leftMax = current->left;
					TreeNode* pre2 = current;
					while (leftMax->right != nullptr) {
						pre2 = leftMax;
						leftMax = leftMax->right;
					}

					current->val = leftMax->val;

					if (pre2->left == leftMax)
						pre2->left = leftMax->left;
					else
						pre2->right = leftMax->left;
				}
				return root;
			}
			else if (current->val > key) {
				pre = current;
				isLeft = 1;
				current = current->left;
			}
			else {
				pre = current;
				isLeft = 0;
				current = current->right;
			}
		}
		return root;
	}
};