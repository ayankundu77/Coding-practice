
import java.util.*;
class Solution {
    public class TreeNode {
   int val;
      TreeNode left;
      TreeNode right;
      TreeNode() {}
      TreeNode(int val) { this.val = val; }
      TreeNode(int val, TreeNode left, TreeNode right) {
 
 
        this.val = val;
 
          this.left = left;
          this.right = right;
      }
  }
    public int amountOfTime(TreeNode root, int start) {
        // map child -> parent
        Map<TreeNode, TreeNode> parent = new HashMap<>();

        // find target node
        TreeNode target = bfsToMapParents(root, parent, start);

        // BFS to calculate time
        return burnTree(target, parent);
    }

    // Step 1: Map parents & find start node
    private TreeNode bfsToMapParents(TreeNode root,
            Map<TreeNode, TreeNode> parent, int start) {

        Queue<TreeNode> q = new LinkedList<>();
        q.offer(root);

        TreeNode res = null;

        while (!q.isEmpty()) {
            TreeNode node = q.poll();

            if (node.val == start) res = node;

            if (node.left != null) {
                parent.put(node.left, node);
                q.offer(node.left);
            }

            if (node.right != null) {
                parent.put(node.right, node);
                q.offer(node.right);
            }
        }
        return res;
    }

    // Step 2: BFS burn simulation
    private int burnTree(TreeNode target,
            Map<TreeNode, TreeNode> parent) {

        Queue<TreeNode> q = new LinkedList<>();
        Set<TreeNode> visited = new HashSet<>();

        q.offer(target);
        visited.add(target);

        int time = 0;

        while (!q.isEmpty()) {
            int size = q.size();
            boolean burned = false;

            for (int i = 0; i < size; i++) {
                TreeNode node = q.poll();

                if (node.left != null && !visited.contains(node.left)) {
                    burned = true;
                    visited.add(node.left);
                    q.offer(node.left);
                }

                if (node.right != null && !visited.contains(node.right)) {
                    burned = true;
                    visited.add(node.right);
                    q.offer(node.right);
                }

                if (parent.get(node) != null &&
                    !visited.contains(parent.get(node))) {
                    burned = true;
                    visited.add(parent.get(node));
                    q.offer(parent.get(node));
                }
            }

            if (burned) time++;
        }

        return time;
    }
}
