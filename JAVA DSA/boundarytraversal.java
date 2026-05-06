import java.util.*;
class boundaryTraversal {
    public class Node {
   int data;
      Node left;
      Node right;
      Node() {}
      Node(int val) { this.val = val; }
      Node(int val, Node left, Node right) {
 
 
        this.data = data;
 
          this.left = left;
          this.right = right;
      }
  }
    boolean isLeaf(Node root){
        return root.left==null && root.right==null;
    }
    
    void addLeftBoundary(Node root, ArrayList<Integer> res){
        Node cur = root.left;
        while(cur!=null){
            if(isLeaf(cur)==false) res.add(cur.data);
            if(cur.left!=null) cur=cur.left;
            else cur = cur.right;
        }
    }
    
    void addRightBoundary(Node root, ArrayList<Integer> res){
        Node cur = root.right;
        ArrayList<Integer> temp = new ArrayList<Integer>();
        while(cur!=null){
            if(isLeaf(cur)==false) temp.add(cur.data);
            if(cur.left!=null) cur=cur.right;
            else cur = cur.left;
        }
        for(int i=temp.size()-1;i>=0;i--){
            res.add(temp.get(i));
        }
    }
    
    void addLeaves(Node root, ArrayList<Integer> res){
        if(isLeaf(root)){
            res.add(root.data);
            return;
        }
        if(root.left!=null) addLeaves(root.left,res);
        if(root.right!=null) addLeaves(root.right,res);
    }
    ArrayList<Integer> boundaryTraversal(Node root) {
        // code here
        ArrayList<Integer> ans = new ArrayList<Integer>();
        if(isLeaf(node)==false) ans.add(node.data);
        addLeftBoundary(node,ans);
        addLeaves(node,ans);
        addRightBoundary(node,ans);
        return ans;
    }
}