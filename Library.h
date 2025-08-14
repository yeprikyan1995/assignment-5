// Name: Anahit Yeprikyan
// 20250813
// Assignment 5: Library Management Class

#pragma once
#include <string>
#include <memory>
#include <vector>

struct Book {
    // Public fields (mixedCamelCase)
    std::string title;
    std::string author;
    int publicationYear;
    int copiesAvailable;
    int copiesCheckedOut;

    // Constructor to initialize all fields
    Book(const std::string& title, const std::string& author, int publicationYear, int copiesAvailable, int copiesCheckedOut = 0):
        title(title),
        author(author),
        publicationYear(publicationYear),
        copiesAvailable(copiesAvailable),
        copiesCheckedOut(copiesCheckedOut) {
    }
};

class Library {
public:
    // Default constructor
    Library();

    // Methods (UpperCamelCase)
    void AddBook(const std::string& title, const std::string& author, int publicationYear, int copiesAvailable);

    void RemoveBook(const std::string& title);

    void BorrowBook(const std::string& title);

    void DisplayBooks();

private:
    // Private data members (start with underscore, mixedCamelCase)
    std::vector<std::unique_ptr<Book>> _books;
    std::size_t _bookCount;
    const std::size_t _maxBooks;
};