# include "cls_Member.h"

cls_Member::cls_Member(const std::string& memberId,
                       const std::string& name,
                       const std::string& phone,
                       MemberStatus status)
    : m_memberId(memberId), m_name(name), m_phone(phone), m_status(status) {}


        const std::string& cls_Member::getMemberId() const{
            return m_memberId;
        }

        const std::string& cls_Member::getName() const{
            return m_name;
        }

        const std::string& cls_Member::getPhone() const{
            return m_phone;
        }

        MemberStatus cls_Member::getStatus() const{
            return m_status;
        }

        void cls_Member::setName(const std::string& name){
            m_name = name;
        }
        void cls_Member::setPhone(const std::string& phone){
            m_phone = phone;
        }
        void cls_Member::setStatus(MemberStatus status) {
            m_status = status;
        }