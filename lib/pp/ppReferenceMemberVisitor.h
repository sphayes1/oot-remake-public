#pragma once

#include "pp/ppGuardedParamType.h"

namespace pp {

struct ReferenceMember {
    const char* name;
    const TypeInfo* ownerType;
    unsigned char* overrideFlag;
    int index;
    void* owner;
    const char* targetName;
    const TypeInfo* targetType;
    void* pointerSlot;
};

class ReferenceMemberVisitor {
public:
    virtual VisitResult visit(const ReferenceMember& member) = 0;

    template <class Target, class Owner>
    [[gnu::always_inline]] bool field(Owner& owner, const char* name, unsigned int flagOffset,
                                      int index, const char* targetName, unsigned int slotOffset) {
        const auto* ownerType = registeredType<Owner, Owner, true>();
        const auto* targetType = registeredType<Target, Owner, false>();
        auto* bytes = reinterpret_cast<unsigned char*>(&owner);
        auto* flag = bytes + flagOffset;
        auto* slot = bytes + slotOffset;
        ReferenceMember member;
        member.name = name;
        member.ownerType = ownerType;
        member.overrideFlag = flag;
        member.index = index;
        member.owner = &owner;
        member.targetName = targetName;
        member.targetType = targetType;
        member.pointerSlot = slot;
        return visit(member) == VisitResult::Stop;
    }
};

static_assert(sizeof(ReferenceMember) == 0x40);

}  // namespace pp
