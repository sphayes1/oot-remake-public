#pragma once

#include "pp/ppObjectFieldVisitor.h"

namespace pp {

inline void* registeredObjectAddress(EmbeddedParameter& member) { return &member; }

template <class T>
inline void* registeredObjectAddress(T* member) { return member; }

template <class Owner, bool First, class Members, class Field, __SIZE_TYPE__ N>
[[gnu::always_inline]] inline bool registerObjectMember(
        Members& members, ObjectRegistrationVisitor& visitor, const char* name,
        Field Members::*member, unsigned char (Members::*overrides)[N], int index) {
    const TypeInfo* type = registeredType<Owner, Owner, First>();
    auto* flag = &(members.*overrides)[index];
    auto* object = registeredObjectAddress(members.*member);
    ObjectRegistration field{name, type, flag, index,
                             &members, object};
    return visitor.visit(field) == VisitResult::Stop;
}

}  // namespace pp
