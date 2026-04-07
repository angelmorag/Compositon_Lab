#include "Page.h"

//Default constructor
Page::Page() : pageNumber(0), content("Empty Page") {}

//Parameterized Constructor
Page::Page(int num, const std::string& text) : pageNumber(num), content(text) {}

//Setter for pageNumber
void Page::setPageNumber(int num) {
    pageNumber = num;
}

//Getter for pageNumber
int Page::getPageNumber() const {
    return pageNumber;
}

// Setter for content
void Page::setContent(const std::string& text) {
    content = text;
}

// Getter for content
std::string Page::getContent() const {
    return content;
}