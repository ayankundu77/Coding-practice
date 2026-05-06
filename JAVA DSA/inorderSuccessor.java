import java.util.*;

class TreeNode {
    int val;
    TreeNode left;
    TreeNode right;

    TreeNode(int val) {
        this.val = val;
    }
}

public class inorderSuccessor {
    public TreeNode getInorderSuccesor(TreeNode root, TreeNode p){
        TreeNode succesor = null;
        while(root!=null){
            if(p.val>=root.val){
                root = root.right;
            }else{
                succesor = root;
                root = root.left;
            }
        }
        return succesor;
    }

    public TreeNode getInorderPredecessor(TreeNode root, TreeNode p){
        TreeNode predecessor = null;
        while(root!=null){
            if(p.val<=root.val){
                root = root.left;
            }else{
                predecessor = root;
                root = root.right;
            }
        }
        return predecessor;
    }
}
