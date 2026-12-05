#pragma once

#include "pp/ppObjectFieldVisitor.h"

namespace pp {

template <class TypeOwner, bool First, class Owner, class Member>
[[gnu::always_inline]] inline bool registerObjectMember(ObjectRegistrationVisitor& visitor, Owner& owner,
                                 const char* key, Member Owner::*member,
                                 unsigned char Owner::*overrideFlag, int index) {
    const auto* type = registeredType<TypeOwner, Owner, First>();
    auto* flag = &(owner.*overrideFlag);
    void* object;
    if constexpr (__is_pointer(Member))
        object = owner.*member;
    else
        object = &(owner.*member);
    ObjectRegistration field{key, type, flag, index, &owner, object};
    return visitor.visit(field) == VisitResult::Stop;
}

}  // namespace pp
