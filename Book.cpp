#include "Book.h"

//Default __cpp_delegating_constructor
Book::Book() : title("Untitled"), author("Unknown") {}

// Parameterized constructor
Book::Book(const std::string& t, const std::string& a) : title(t), author(a) {}

//Setter for title
void Book::setTitle(const std::string& t) {
    title = t;
}

//Getter for title
std::string Book::getTitle() const {
    return title;
}

//Setter for author
void Book::setAuthor(const std::string& a) {
    author = a;
}

//Getter for author
std::string Book::getAuthor() const {
    return author;
}

//Aggregation methods

void Book::setPageDetails(int pageNum, const std::string& pageContent) {
    currentPage.setPageNumber(pageNum);
    currentPage.setContent(pageContent);
}

int Book::getCurrentPageNumber() const {
    return currentPage.getPageNumber();
}

std::string Book::getCurrentPageContent() const {
    return currentPage.getContent();
}