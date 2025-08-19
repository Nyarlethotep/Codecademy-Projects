using System;

namespace ExpenseTrackerApp
{
    // Tasks 1, 2 and 8 code here.
    [Flags]
    public enum ExpenseType
    {
      None = 0,
      Travel = 1,
      Meals = 2,
      OfficeSupplies = 4,
      Software = 8,
      Entertainment = 16
    }

    enum ApprovalStage
    {
      Draft = 1,
      Submitted = 2,
      UnderReview = 3,
      Approved = 4,
      Rejected = 5
    }


    public class Program
    {
        public static void Main(string[] args)
        {
            Console.WriteLine("Expense Tracker App Running...");

            // Task 3-7, 9-16 code here.
            foreach(string name in Enum.GetNames(typeof(ExpenseType)))
            {
              Console.WriteLine($"{name}");
            }
            ExpenseType expenses = ExpenseType.Travel | ExpenseType.Meals;

            if((expenses & ExpenseType.Meals) == ExpenseType.Meals)
            {
              Console.WriteLine("Expense includes: Meals");
            }
            else
            {
              Console.WriteLine("Expense does not include: Meals");
            }
            expenses &= ~ ExpenseType.Meals;
            Console.WriteLine(expenses);

            if(Enum.TryParse("Meals | Software", out ExpenseType parsedExpense))
            {
              Console.WriteLine(parsedExpense);
            }
            else
            {
              Console.WriteLine("Could not parse: Meals | Software");
            }

            foreach(ApprovalStage point in Enum.GetValues(typeof(ApprovalStage)))
            {
              Console.WriteLine($"Text: {point} // Numeric: {(int)point}");
            }
            if(Enum.TryParse("Submitted", out ApprovalStage parsedStage))
            {
              Console.WriteLine(parsedStage);
            }
            else
            {
              Console.WriteLine("Could not parse: Submitted");
            }

            int approvalValue = 4;

            if(Enum.IsDefined(typeof(ApprovalStage), approvalValue))
            {
              Console.WriteLine($"Defined: {approvalValue}");
            }
            else
            {
              Console.WriteLine($"{approvalValue} : Not Defined.");
            }
            
            ApprovalStage currentStage = ApprovalStage.Approved;

            switch(currentStage)
            {
              case(ApprovalStage.Draft):
              Console.WriteLine("Current Status --- Draft");
              break;

              case(ApprovalStage.Submitted):
              Console.WriteLine("Current Status --- Submitted");
              break;

              case(ApprovalStage.UnderReview):
              Console.WriteLine("Current Status --- Under Review.");
              break;

              case(ApprovalStage.Approved):
              Console.WriteLine("Current Status --- Approved");
              break;

              case(ApprovalStage.Rejected):
              Console.WriteLine("Current Status --- Rejected");
              break;

              default:
              Console.WriteLine("Unknown---Unknown");
              break;
            }

            ExpenseType validExpense =  ExpenseType.OfficeSupplies | ExpenseType.Software;

            if(Enum.IsDefined(typeof(ExpenseType), "Meals")
            )
            {
              Console.WriteLine($"Meals is Valid expense.");
            }
            else
            {
              Console.WriteLine($"Meals is not a valid expense");
            }

            Console.WriteLine(validExpense);
          
            
        }
    }
}
