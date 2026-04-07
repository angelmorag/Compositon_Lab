#ifndef BOOK_H
#define BOOK_H

class Book {
public:
    Book() : title("Untitled"), author("Unknown") {}
    Book(const std::string& t, const std::string& a) : title(t), author(a) {}

    void setTitle(const std::string& t) {
        title = t;
    }

    std::string getTitle() const {
        return title;
    }

    void setAuthor(const std::string& a) {
        author = a;
    }

    std::string getAuthor() const {
        return author;
    }

    // Aggregation: Book contains a Page
    void setPageDetails(int pageNum, const std::string& pageContent) {
        currentPage.setPageNumber(pageNum);
        currentPage.setContent(pageContent);
    }

    int getCurrentPageNumber() const {
        return currentPage.getPageNumber();
    }

    std::string getCurrentPageContent() const {
        return currentPage.getContent();
    }

private:
    std::string title;
    std::string author;
    Page currentPage; // Aggregation
};

#endif // BOOK_H