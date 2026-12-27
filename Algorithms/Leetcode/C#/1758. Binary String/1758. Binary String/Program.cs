using System;
class Program
{
    static void Main()
    {
        string s = "1111";
        Solution sol = new Solution();
        Console.WriteLine(sol.minOperations(s));
    }
}

class Solution
{
    public int MinOperations(String s)
    {
        int zeroCount = s.Count(c => c == '0');
        int targetCount = s.Length / 2;

        return Math.Abs(zeroCount - targetCount);
    }
}