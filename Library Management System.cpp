using System;
using System.Collections.Generic;

namespace LibraryManagementSystem{
  class Program {
    static void Main() {
      // Initialize library
      Library library = new Library();


      // Add some sample books
      Book b1 = new Book();
      b1.Author = "George Orwell";
      b1.Title = "1984";
      library.AddBook(b1);

      Book b2 = new Book();
      b2.Author = "Harper Lee";
      b2.Title = "To Kill a Mockingbird";
      library.AddBook(b2);


      // Search for a book
      foreach(Book thing in library.SearchBooksByTitle("1984"))
      {
        Console.WriteLine(thing.Title);
        Console.WriteLine(thing.Author);
      }
    

      // Display all books
     library.DisplayAllBooks();
     

    }
  }
}
