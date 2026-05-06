import java.util.*;

class TreeNode {
    int val;
    TreeNode left;
    TreeNode right;

    TreeNode(int val) {
        this.val = val;
    }
}

/**
 * Implements Morris inorder traversal.
 *
 * Morris traversal performs an inorder traversal without using recursion
 * or an explicit stack by temporarily modifying the tree (threading).
 * It creates a temporary link from the predecessor (rightmost node of
 * the left subtree) back to the current node so we can return after
 * finishing the left subtree. That temporary link is removed once used.
 */
class morrisTraversal {
    public List<Integer> getInorder(TreeNode root) {
        List<Integer> inorder = new ArrayList<>();
        TreeNode cur = root;

        // Traverse until all nodes are processed
        while (cur != null) {
            // If there is no left child, visit this node and go right
            if (cur.left == null) {
                inorder.add(cur.val); // visit
                cur = cur.right; // move to next right subtree
            } else {
                // Find the inorder predecessor of current (rightmost node in left subtree)
                TreeNode prev = cur.left;

                // Move to the rightmost node until it either has no right child
                // or its right child already points back to current (a thread).
                while (prev.right != null && prev.right != cur) {
                    prev = prev.right;
                }

                // If predecessor's right is null, set the thread to current
                // and move current to its left child to continue traversal.
                if (prev.right == null) {
                    prev.right = cur; // create temporary thread
                    cur = cur.left;
                } else {
                    // Thread already exists which means left subtree has been
                    // fully processed. Remove the thread, visit current, and
                    // move to the right subtree.
                    prev.right = null; // remove temporary thread
                    inorder.add(cur.val); // visit
                    cur = cur.right; // continue with right subtree
                }
            }
        }
        return inorder;
    }
}

