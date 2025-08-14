// Name: Anahit Yeprikyan
// 20250813
// Description: Library class method implementations.

#include "Library.h"
#include <iostream>
#include <algorithm>
#include <memory>

// Default constructor initializes empty library

Library::Library() : _books(), _bookCount(0), _maxBooks(100) {

}

// Add a new book using make_unique and push into the inventory
void Library::AddBook(const std::string& title, const std::string& author, int publicationYear, int copiesAvailable) {
    if (_bookCount >= _maxBooks) {
        std::cout << "Cannot add book: the library is full.\n";
        return;
    }

    auto newBook = std::make_unique<Book>(title, author, publicationYear, copiesAvailable, 0);
    _books.push_back(std::move(newBook));
    _bookCount++;
}

// Remove a book by title (first match)
void Library::RemoveBook(const std::string& title) {
    auto it = std::find_if(_books.begin(), _books.end(), [&title](const std::unique_ptr<Book>& b) { return b->title == title; });

    if (it != _books.end()) {
        _books.erase(it); // std::unique_ptr automatically frees memory
        _bookCount--;
    } else {
        std::cout << "Cannot remove book: \"" << title << "\" not found.\n";
    }
}

// Borrow a book by title if available
void Library::BorrowBook(const std::string& title) {
    auto it = std::find_if(_books.begin(), _books.end(), [&title](const std::unique_ptr<Book>& b) { return b->title == title; });

    if (it == _books.end()) {
        std::cout << "Cannot borrow: \"" << title << "\" is not in the library.\n";
        return;
    }

    Book* book = it->get();
    if (book->copiesAvailable > 0) {
        book->copiesAvailable--;
        book->copiesCheckedOut++;
    } else {
        std::cout << "Cannot borrow: no copies of \"" << book->title << "\" are available.\n";
    }
}

// Display all books in the library
void Library::DisplayBooks() {
    if (_bookCount == 0) {
        std::cout << "No books in the library.\n";
        return;
    }

    for (const auto& b : _books) {
        std::cout << "Title: " << b->title << "\n"
            << "Author: " << b->author << "\n"
            << "Publication Year: " << b->publicationYear << "\n"
            << "Copies Available: " << b->copiesAvailable << "\n"
            << "Copies Checked Out: " << b->copiesCheckedOut << "\n"
            << "--------------------------\n";
    }
}
