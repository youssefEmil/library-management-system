#pragma once

#include <string>

enum class CopyStatus {
    Available,
    Loaned,
    Damaged
};

class cls_BookCopy {
private:
    std::string m_copyId;
    std::string m_isbn;
    std::string m_edition;
    CopyStatus m_status;

public:
    cls_BookCopy(const std::string& copyId,
                 const std::string& isbn,
                 const std::string& edition,
                 CopyStatus status = CopyStatus::Available);

    const std::string& getCopyId() const;
    const std::string& getIsbn() const;
    const std::string& getEdition() const;
    CopyStatus getStatus() const;

    void setEdition(const std::string& edition);
    void setStatus(CopyStatus status);
};