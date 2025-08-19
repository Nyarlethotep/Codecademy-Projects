using System;

namespace ArchitectArithmetic
{
  class Program
  {
    public static void Main(string[] args)
    {
      double getRect = Rect(2500, 1500);
      double getCircle = Circle(137.5);
      double getTriangle = Triangle(750, 500);
      Console.WriteLine(getRect);
      Console.WriteLine(getCircle);
      Console.WriteLine(getTriangle);

      double floorPlan = getCircle + getRect + getTriangle;
      Console.WriteLine($"floor plan: {floorPlan}");
      double floor = floorPlan * 180;
      double floorCost = Math.Round(floor, 2);
      Console.WriteLine($"floor cost in pesos: {floorCost}");

    }
    static Double Rect(double length, double width)
    {
      double rectArea = length * width;

      return rectArea;
    }

    static double Circle(double radius)
    {
      double circleArea = Math.PI * Math.Pow(radius, 2);
      return circleArea;
    }
    static double Triangle(double bottom, double height)
    {
      double triArea = 0.5 * bottom * height;
      return triArea;
    }
  }
}
