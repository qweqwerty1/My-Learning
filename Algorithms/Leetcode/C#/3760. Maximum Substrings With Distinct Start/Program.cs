using System;

class Program
{
    static void Main() {
        string s = Console.ReadLine();
        Solution result = new Solution();
        Console.WriteLine(result.MaxDistinct(s));
	}
}

public class Solution
{
    public int MaxDistinct(string s)
    {
        bool[] seen = new bool[26];
        int result = 0;
        foreach (char c in s)
        {
            if (seen[c - 'a'] == false)
            {
                result++;
                seen[c - 'a'] = true;
            }

        }
        return result;
    }
}