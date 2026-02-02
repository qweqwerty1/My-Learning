using System;

class Program
{
    static void Main()
    {
        int?[] data = { 4, 1, 6, 0, 2, 5, 7, null, null, null, 3, null, null, null, 8 };

        TreeNode root = CreateTree(data);

        Solution sol = new Solution();
        sol.BstToGst(root);
    }

    public static TreeNode CreateTree(int?[] arr)
    {
        if (arr == null || arr.Length == 0) return null;

        TreeNode root = new TreeNode(arr[0].Value);
        Queue<TreeNode> queue = new Queue<TreeNode>();
        queue.Enqueue(root);

        int i = 1;
        while (i < arr.Length)
        {
            TreeNode current = queue.Dequeue();

            if (i < arr.Length && arr[i] != null)
            {
                current.left = new TreeNode(arr[i].Value);
                queue.Enqueue(current.left);
            }
            i++;
            if (i < arr.Length && arr[i] != null)
            {
                current.right = new TreeNode(arr[i].Value);
                queue.Enqueue(current.right);
            }
            i++;
        }
        return root;
    }
}

public class Solution
{
    public int currentVal = 0;
    public TreeNode BstToGst(TreeNode root)
    {
        SearchTree(root);
        return root;
    }

    public void SearchTree(TreeNode node)
    {
        if (node == null) return;

        SearchTree(node.right);
        currentVal += node.val;
        node.val = currentVal;
        SearchTree(node.left);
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