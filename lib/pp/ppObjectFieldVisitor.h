#pragma once

#include "pp/ppGuardedParamType.h"

namespace pp {

// Embedded parameters have a concrete class-specific body after the dispatch word.
struct EmbeddedParameter {
    const void* dispatch;
};

struct ObjectRegistration {
    const char* name;
    const TypeInfo* ownerType;
    unsigned char* overrideFlag;
    int index;
    void* owner;
    void* object;
};

struct NamedObject {
    const char* name;
    void* object;
};

class ObjectRegistrationVisitor {
public:
    virtual VisitResult visit(const ObjectRegistration& field) = 0;

    template <bool First, class Owner, class Field, __SIZE_TYPE__ N>
    [[gnu::always_inline]] bool field(Owner& owner, const char* name, Field Owner::*member,
                                      unsigned char (Owner::*overrides)[N], int index) {
        const auto* type = registeredType<Owner, Owner, First>();
        auto* flag = &(owner.*overrides)[index];
        auto* object = objectAddress(owner.*member);
        ObjectRegistration field{name, type, flag, index, &owner, object};
        return visit(field) == VisitResult::Stop;
    }

private:
    static void* objectAddress(EmbeddedParameter& object) { return &object; }

    template <class Target>
    static void* objectAddress(Target* object) { return object; }
};

// A parameter link checks the generation of its slot before resolving a typed parent.
template <class Owner>
class ObjectParentLink {
public:
    Owner* resolve() const;

private:
    const void* mOwner;
    const void* mSlot;
    unsigned int mGeneration;
};

static_assert(sizeof(ObjectParentLink<void>) == 0x18);

template <class Owner, class Target, __SIZE_TYPE__ N>
[[gnu::always_inline]] static inline Target* resolveObject(
        Owner& owner, ObjectParentLink<Owner> Owner::*parent, Target* Owner::*member,
        unsigned char (Owner::*overrides)[N], int index) {
    auto* current = &owner;
#ifdef PP_OBJECT_INHERIT_PROBABILITY
    while (__builtin_expect_with_probability(((current->*overrides)[index] & 1) == 0, true,
                                              PP_OBJECT_INHERIT_PROBABILITY)) {
#else
    while (((current->*overrides)[index] & 1) == 0) {
#endif
        auto* next = (current->*parent).resolve();
#ifdef PP_OBJECT_NO_PARENT_PROBABILITY
        if (__builtin_expect_with_probability(!next, true, PP_OBJECT_NO_PARENT_PROBABILITY))
#else
        if (!next)
#endif
            break;
        current = next;
    }
    return current->*member;
}

class ObjectVisitor {
public:
    virtual VisitResult visit(const NamedObject& field) = 0;

    [[gnu::always_inline]] bool field(const char* name, void* object) {
        return visit({name, object}) == VisitResult::Stop;
    }
};

static_assert(sizeof(ObjectRegistration) == 0x30);
static_assert(sizeof(NamedObject) == 0x10);

}  // namespace pp
