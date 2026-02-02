using System.Security.AccessControl;

class Program
{
    static void Main()
    {
        int?[] root = { 1, null, 2, 3 };

        
    }
}

public class TreeNode
{
    public int val;
    public TreeNode left;
    public TreeNode right;
    public TreeNode(int val = 0, TreeNode left = null, TreeNode right = null)
    {
        this.val = val;
        this.left = left;
        this.right = right;
    }
}

public class Solution
{
    List<int> result = new List<int>();
    public IList<int> InorderTraversal(TreeNode root)
    {
        Traver(root);
        return result;
    }

    public void Traver(TreeNode node)
    {
        if (node == null) return;

        Traver(node.left);
        result.Add(node.val);
        Traver(node.right);
    }
}