#pragma once

#include <string>

class cls_Book {
    private:
        std::string m_isbn;
        std::string m_title;
        std::string m_author;
        std::string m_category;

    public:
        cls_Book(const std::string& isbn,
                const std::string& title,
                const std::string& author,
                const std::string& category);

        const std::string& getIsbn() const;
        const std::string& getTitle() const;
        const std::string& getAuthor() const;
        const std::string& getCategory() const;

        void setTitle(const std::string& title);
        void setAuthor(const std::string& author);
        void setCategory(const std::string& category);
};