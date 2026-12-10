# include "cls_Book.h"

cls_Book::cls_Book(const std::string& isbn,
        const std::string& title,
        const std::string& author,
        const std::string& category)
    : m_isbn(isbn), m_title(title),m_author(author), m_category(category) {}


const std::string& cls_Book::getIsbn() const {
    return m_isbn;
}

const std::string& cls_Book::getTitle() const {
    return m_title;
}

const std::string& cls_Book::getAuthor() const {
    return m_author;
}

const std::string& cls_Book::getCategory() const {
    return m_category;
}


void cls_Book::setTitle(const std::string& title) {
    m_title = title;
}

void cls_Book::setAuthor(const std::string& author) {
    m_author = author;
}

void cls_Book::setCategory(const std::string& category) {
    m_category = category;
}
