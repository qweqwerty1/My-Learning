class Program
{
    static void Main()
    {
        WorkoutManager manager = new WorkoutManager();
        bool running = true;

        Console.WriteLine("=== 운동 스케쥴러 v1.0 ===");

        while (running)
        {
            Console.WriteLine("\n1. 새 운동 세션 시작 | 2. 전체 기록 보기 | 3. 종료");
            string choice = Console.ReadLine();

            switch (choice)
            {
                case "1":
                    manager.CreateNewSession();
                    break;
                case "2":
                    manager.ShowAllSessions();
                    break;
                case "3":
                    running = false;
                    break;
                default:
                    Console.WriteLine("잘못된 입력입니다.");
                    break;
            }
        }
    }
}

public class Exercise
{
    public string Name { get; set; }   // 운동 이름
    public int Sets { get; set; }      // 세트 수
    public int Reps { get; set; }      // 횟수
    public string Weight { get; set; } // 무게

    // Constructor(생성자)
    public Exercise(string name, int sets, int reps, string weight)
    {
        Name = name;
        Sets = sets;    
        Reps = reps;
        Weight = weight;
    }
    public override string ToString()
    {
        return $"{Name}: {Weight} x {Reps}회 ({Sets}세트)";
    }
}

public class WorkoutSession
{
    public DateTime Date { get; private set; }
    public List<Exercise> Exercises { get; }

    public WorkoutSession(DateTime date)
    {
        Date = date;
        Exercises = new List<Exercise>();
    }

    public void AddExercise(Exercise ex)
    {
        if (ex != null) Exercises.Add(ex);
    }
}

public class WorkoutManager
{
    private List<WorkoutSession> _sessions = new List<WorkoutSession>();

    public void CreateNewSession()
    {
        var session = new WorkoutSession(DateTime.Now);
        Console.WriteLine($"\n[{session.Date}] 운동 세션을 시작합니다.");

        while (true)
        {
            Console.Write("운동 이름 (종료하려면 'q' 입력): ");
            string name = Console.ReadLine();
            if (name.ToLower() == "q") break;

            Console.Write("세트 수 : ");
            int sets = int.Parse(Console.ReadLine() ?? "0");

            Console.Write("회수 : ");
            int reps = int.Parse(Console.ReadLine() ?? "0");

            Console.Write("무게(kg) : ");
            string weight = Console.ReadLine();

            session.AddExercise(new Exercise(name, sets, reps, weight));
            Console.WriteLine($"{name}운동이 추가되었습니다.");
        }

        _sessions.Add(session);
        
    }

    public void ShowAllSessions()
    {
        if (_sessions.Count == 0)
        {
            Console.WriteLine("저장된 운동 기록이 없습니다.");
            return;
        }

        foreach(var session in _sessions)
        {
            Console.WriteLine($"\n==================================");
            Console.WriteLine($"날짜: {session.Date}");
            foreach(var ex in session.Exercises)
            {
                Console.WriteLine($"- {ex}");
            }
        }
    }
    public void SaveToFile(string filePath)
    {
    }
}