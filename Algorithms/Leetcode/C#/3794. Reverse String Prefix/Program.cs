using System;
using System.Collections.Generic;
using System.Text;

class Program
{
    static void Main()
    {
        string s = Console.ReadLine();
        int k = int.Parse(Console.ReadLine());
        Solution sol = new Solution();
        Console.WriteLine(sol.ReversePrefix(s, k));
    }
}

public class Solution
{
    public string ReversePrefix(string s, int k)
    {
        char[] buffer = s.ToCharArray();
        Span<char> target = buffer.AsSpan(0,k);
        target.Reverse();
        return new string(buffer);
    }
}