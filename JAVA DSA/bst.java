import java.util.*;

class TreeNode {
    int val;
    TreeNode left;
    TreeNode right;

    TreeNode(int val) {
        this.val = val;
    }
}

class NodeValue{
    public int maxNode, minNode, maxSize;

    NodeValue(int maxnode, int minNode, int maxSize){
        this.maxNode = maxNode;
        this.minNode = minNode;
        this.maxSize = maxSize;
    }
}
class Solution {
    public NodeValue largestBSTSubtreeHelper(TreeNode root) {
        if(root==null){
            return new NodeValue(Integer.MAX_VALUE, Integer.MIN_VALUE,0);
        }
        NodeValue left = largestBSTSubtreeHelper(root.left);
        NodeValue right = largestBSTSubtreeHelper(root.right);

        if(left.maxNode<root.val && root.val<right.minNode){
            return new NodeValue(Math.min(root.val,left.minNode), Math.max(root.val,right.maxNode),left.maxSize+right.maxSize+1);
        }
        return new NodeValue(Integer.MIN_VALUE, Integer.MAX_VALUE, Math.max(left.maxSize,right.maxSize));
    }
    public int largestBSTSubtree(TreeNode root){
        return largestBSTSubtreeHelper(root).maxSize;
    }
}