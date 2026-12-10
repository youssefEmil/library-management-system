#pragma once
#include <string>

enum class MemberStatus{
    Active,
    Suspended,
    Inactive
};

class cls_Member{
    private:
        std::string m_memberId;
        std::string m_name;
        std::string m_phone;
        MemberStatus m_status;
    public:
        cls_Member(const std::string& memberId,
                const std::string& name,
                const std::string& phone,
                MemberStatus status = MemberStatus::Active);

        const std::string& getMemberId() const;
        const std::string& getName() const;
        const std::string& getPhone() const;
        MemberStatus getStatus() const;

        void setName(const std::string& name);
        void setPhone(const std::string& phone);
        void setStatus(MemberStatus status);
};