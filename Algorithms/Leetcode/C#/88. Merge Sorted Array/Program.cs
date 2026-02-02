using System;

class Program
{
    static void Main(string[] args)
    {
        Console.Write("병합 대상 배열의 길이(n) : ");        
        if(int.TryParse(Console.ReadLine(), out int n)){
            Console.WriteLine($"성공, 배열의 길이 :{n}");
        }
        else
        {
            Console.WriteLine("정확한 값을 입력하세요!");
            return;
        }

        Console.Write("전체 배열의 길이(m) : ");
        if(int.TryParse(Console.ReadLine(), out int m))
        {
            Console.WriteLine($"성공, 전체 배열의 길이 :{m+n}");
        }
        else
        {
            Console.WriteLine("정확한 값을 입력하세요!");
            return;
        }

        var nums1 = new int[m + n];
        var nums2 = new int[m];

        for(int i = 0;i < m + n; i++)
        {
            if(i < m)
            {
                Console.Write($"nums1의 {i}번째 원소 입력 : ");
                if(int.TryParse(Console.ReadLine(), out int num)) {
                    nums1[i] = num;
                }
                else
                {
                    Console.WriteLine("정확한 값을 입력하세요.");
                    return;
                }
                
            }
            else
            {
                nums1[i] = 0;
            }

            if(i < n)
            {
                Console.Write($"nums2의 {i}번째 원소 입력 : ");
                if(int.TryParse(Console.ReadLine(), out int num))
                {
                    nums2[i] = num;
                }
                else
                {
                    Console.WriteLine("정확한 값을 입력하세요.");
                    return;
                }
            }
        }

        Solution sol = new Solution();
        sol.Merge(nums1, m, nums2, n);

        Console.Write("병합 결과 : ");
        Console.Write(string.Join(" ", nums1));
    }

    static int GetInput(string message)
    {
        while (true)
        {
            Console.Write(message);
            int result;
            if (!int.TryParse(Console.ReadLine() ?? "", out result))
                Console.Write("잘못된 입력입니다. 다시 입력 : ");
            return result;
        }
    }
}

public class Solution
{
    public void Merge(int[] nums1, int m, int[] nums2, int n)
    {
        if (m == 0) { Array.Copy(nums2, nums1, n); return; }
        else if (n == 0) return;

        int idx1 = 0, idx2 = 0;
        Span<int> mergeArray = (m + n) <= 1024
            ? stackalloc int[m + n]
            : new int[m + n];

        while(idx1 < m && idx2 < n)
        {
            mergeArray[idx1 + idx2] = (nums1[idx1] < nums2[idx2])
                ? nums1[idx1++]
                : nums2[idx2++];

        }

        if (idx1 < m)
        {
            nums1.AsSpan(idx1, m - idx1).CopyTo(mergeArray.Slice(idx1 + idx2));
            
        }
        else if (idx2 < n)
        {
            nums2.AsSpan(idx2, n - idx2).CopyTo(mergeArray.Slice(idx1 + idx2));
        }

        mergeArray.CopyTo(nums1);
    }   
}