#pragma once

#include "pp/ppGuardedParamType.h"

namespace pp {

struct ParameterReference {
    const char* name;
    const TypeInfo* ownerType;
    unsigned char* overrideFlag;
    int index;
    void* owner;
    const char* targetName;
    const TypeInfo* targetType;
    void* pointerSlot;
};

class ParameterReferenceVisitor {
public:
    virtual VisitResult visit(const ParameterReference& reference) = 0;
};

template <class Owner, class Target, class Members>
inline bool registerParameterReference(
        Members& owner, ParameterReferenceVisitor& visitor, const char* name, int index,
        const char* targetName, Target* Members::*slot, unsigned char Members::*overrideFlag) {
    auto* flag = &(owner.*overrideFlag);
    const auto* ownerType = registeredType<Owner, Owner, true>();
    const auto* targetType = registeredType<Target, Owner, false>();
    auto* pointer = &(owner.*slot);
    ParameterReference reference{name, ownerType, flag, index,
                                 &owner, targetName, targetType, pointer};
    return visitor.visit(reference) == VisitResult::Stop;
}

}  // namespace pp
