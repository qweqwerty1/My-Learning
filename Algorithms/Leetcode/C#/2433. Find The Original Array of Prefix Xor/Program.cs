class Program
{
    static void Main()
    {
        Console.Write("배열의 길이 입력 : ");
        
        var input = Console.ReadLine() ?? string.Empty;
        if (int.TryParse(input, out int n))
        {
            var pref = new int[n];
            for (int i = 0; i < pref.Length; i++)
            {
                while (true) { 
                    Console.Write(i + "번째 숫자 입력 : ");
                    if(!int.TryParse(Console.ReadLine(), out int num))
                    {
                        Console.WriteLine("잘못된 숫자 형식입니다!");
                        continue;
                    }
                    pref[i] = num;
                    break;
                }
            }

            var sol = new Solution();
            sol.FindArray(pref);

            Console.WriteLine($"배열 결과 출력 : {string.Join(" ", pref)}");
        } else
        {
            Console.WriteLine("잘못된 숫자 형식입니다.");
        }
    }
}

public class Solution
{
    public int[] FindArray(int[] pref)
    {

        int currentVal = pref[0];
        var span = pref.AsSpan(1);

        foreach(ref int i in span)
        {
            (i, currentVal) = (i ^ currentVal, i);
        }
        return pref;
    }  
}