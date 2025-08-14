#include "Library.h"
#include <iostream>

int main() {
    Library myLibrary;

    std::cout << "--- Adding Books ---\n";
    myLibrary.AddBook("Ararat and the Armenian Highlands", "Hrachya Acharyan", 1940, 3);
    myLibrary.AddBook("Human Destinies", "Paruyr Sevak", 1964, 2);
    myLibrary.AddBook("Lost Paradise", "Hovhannes Shiraz", 1955, 1);

    std::cout << "\n--- Displaying All Books ---\n";
    myLibrary.DisplayBooks();

    std::cout << "\n--- Borrowing Books ---\n";
    myLibrary.BorrowBook("Human Destinies"); // should succeed
    myLibrary.BorrowBook("Human Destinies"); // should succeed
    myLibrary.BorrowBook("Human Destinies"); // should say no copies available
    myLibrary.BorrowBook("Nonexistent Book"); // should say not found

    std::cout << "\n--- Displaying All Books After Borrowing ---\n";
    myLibrary.DisplayBooks();

    std::cout << "\n--- Removing a Book ---\n";
    myLibrary.RemoveBook("Ararat and the Armenian Highlands"); // should remove
    myLibrary.RemoveBook("Not Found");                          // should say not found

    std::cout << "\n--- Displaying All Books After Removal ---\n";
    myLibrary.DisplayBooks();

    return 0;
}
