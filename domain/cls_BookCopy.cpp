#include "cls_BookCopy.h"

cls_BookCopy::cls_BookCopy(const std::string& copyId,
                           const std::string& isbn,
                           const std::string& edition,
                           CopyStatus status)
    : m_copyId(copyId), m_isbn(isbn), m_edition(edition), m_status(status) {}

const std::string& cls_BookCopy::getCopyId() const {
    return m_copyId;
}

const std::string& cls_BookCopy::getIsbn() const {
    return m_isbn;
}

const std::string& cls_BookCopy::getEdition() const {
    return m_edition;
}

CopyStatus cls_BookCopy::getStatus() const {
    return m_status;
}

void cls_BookCopy::setEdition(const std::string& edition) {
    m_edition = edition;
}

void cls_BookCopy::setStatus(CopyStatus status) {
    m_status = status;
}