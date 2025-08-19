using System;
#nullable enable

public interface IValidatable
{
   bool isValid();
}

public class ValidatableAmount : IValidatable
{
  private decimal _value;
  private decimal _min;
  private decimal _max;

  public ValidatableAmount(decimal value, decimal min, decimal max)
  {
    _value = value;
    _min = min;
    _max = max;
  }

  public bool isValid()
  {
    return _value >= _min && _value <= _max;
  }
}

public class SafeValue<T> where T : IValidatable
{
    private T? _value;

    public SafeValue(T initialValue)
    {
      _value = initialValue;
    }

    public T? GetValue()
    {
     return _value;
    }
    public void SetValue(T Value)
    {
      _value = Value;
      if(!Value.isValid())
      {
        throw new ArgumentException("not a valid value", nameof(Value));
      }
    }
    
    public bool HasValue()
    {
      bool hasValue = _value != null;
      return hasValue;
    }
}

class Program 
{
  static void Main()
  {
   /* SafeValue<int> testValue = new SafeValue<int>(42);  
    Console.WriteLine($"Test one {testValue.GetValue()}");
    testValue.SetValue(100);
    Console.WriteLine($"Test two {testValue.GetValue()}");  */

    ValidatableAmount value = new ValidatableAmount( 50,  0, 100);

    try
    {
      
      SafeValue<ValidatableAmount> t1 = new SafeValue<ValidatableAmount>(value);

      SafeValue<ValidatableAmount> t2 = new SafeValue<ValidatableAmount>(new ValidatableAmount(150, 0, 200));

      t2.SetValue(new ValidatableAmount(500, 0, 200));
      Console.WriteLine(t2.GetValue());
     
    }
    catch(Exception e)
    {
      return;
    }


  }
}