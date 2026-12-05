#pragma once

#include "pp/ppParamVisitor.h"

namespace pp {

struct ArrayRegistration {
    const char* name;
    const TypeInfo* ownerType;
    unsigned char* overrideFlag;
    int index;
    void* owner;
    void* array;
};

static_assert(sizeof(ArrayRegistration) == 0x30);

class ArrayFieldVisitor {
public:
    virtual VisitResult visit(const ArrayRegistration& field) = 0;

    template <class TypeOwner, class Object, class ArrayMember>
    __attribute__((always_inline)) bool field(
            Object* owner, const char* name, int index,
            unsigned char Object::*overrideByte, ArrayMember Object::*member) {
        const auto* ownerType = typeOf<TypeOwner>();
        auto* flag = &(owner->*overrideByte);
        auto* array = owner->*member;
        ArrayRegistration registration{name, ownerType, flag, index, owner, array};
        return visit(registration) == VisitResult::Stop;
    }
};

}  // namespace pp
