// Definition for a binary tree node.
// struct TreeNode {
//     int val;
//     TreeNode *left;
//     TreeNode *right;
//     TreeNode() : val(0), left(nullptr), right(nullptr) {}
//     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
//     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
// };

class Solution {
public:
    // ==========================================
    // BRUTE FORCE APPROACH
    // ==========================================
    
    // Helper function to calculate the height of a tree
    int getHeight(TreeNode* node) {
        // Base case: if node is null, height is 0
        if (node == nullptr) return 0;
        
        // Recursively get the height of left and right subtrees
        int leftH = getHeight(node->left);
        int rightH = getHeight(node->right);
        
        // Height of current node is 1 + max of left and right heights
        return 1 + max(leftH, rightH);
    }

    // Main function for brute force approach
    int diameterOfBinaryTreeBrute(TreeNode* root) {
        // Base case: empty tree has diameter 0
        if (root == nullptr) return 0;

        // Calculate diameter passing through current root
        int currentDiameter = getHeight(root->left) + getHeight(root->right);

        // Recursively get diameter of left and right subtrees
        int leftDiameter = diameterOfBinaryTreeBrute(root->left);
        int rightDiameter = diameterOfBinaryTreeBrute(root->right);

        // Return the maximum of the three values
        return max(currentDiameter, max(leftDiameter, rightDiameter));
    }

    // ==========================================
    // OPTIMAL APPROACH (Single Pass DFS)
    // ==========================================
    
    // Helper function that calculates height and updates maximum diameter
    int findHeightAndDiameter(TreeNode* node, int& maxDiameter) {
        // Base case: if node is null, height is 0
        if (node == nullptr) return 0;

        // Recursively find height of left subtree
        int leftHeight = findHeightAndDiameter(node->left, maxDiameter);

        // Recursively find height of right subtree
        int rightHeight = findHeightAndDiameter(node->right, maxDiameter);

        // Update the maximum diameter found so far
        maxDiameter = max(maxDiameter, leftHeight + rightHeight);

        // Return height of current subtree
        return 1 + max(leftHeight, rightHeight);
    }

    // Main function for optimal approach
    int diameterOfBinaryTree(TreeNode* root) {
        // Variable to store the overall maximum diameter
        int maxDiameter = 0;
        
        // Call recursive DFS helper
        findHeightAndDiameter(root, maxDiameter);
        
        // Return calculated maximum diameter
        return maxDiameter;
    }
};