using System;

class Main
{
    static void Main()
    {
        string s = "0100";
        Solution sol = new Solution();
        Console.WriteLine(sol.minOperations(s));
    }
}

class Solution
{
    public int minOperations(String s)
    {
        int zeroCount = s.Count(0);
        int targetCount = s.Length()/2;

        return Math.abs(zeroCount - targetCount);
    }
}