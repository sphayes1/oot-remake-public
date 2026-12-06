#include "game/cls/autoClassDescriptors30.h"

extern "C" {
extern long long gNode_83c3fab0ClassGuard;
extern game::cls::ClassDescriptor gNode_83c3fab0Class;
extern const void* const* const gNode_83c3fab0ClassMethods;
extern long long gNode_83c41b20ClassGuard;
extern game::cls::ClassDescriptor gNode_83c41b20Class;
extern const void* const* const gNode_83c41b20ClassMethods;
extern long long gNode_83c41c40ClassGuard;
extern game::cls::ClassDescriptor gNode_83c41c40Class;
extern const void* const* const gNode_83c41c40ClassMethods;
extern long long gNode_83c42a50ClassGuard;
extern game::cls::ClassDescriptor gNode_83c42a50Class;
extern const void* const* const gNode_83c42a50ClassMethods;
extern long long gNode_83c43e70ClassGuard;
extern game::cls::ClassDescriptor gNode_83c43e70Class;
extern const void* const* const gNode_83c43e70ClassMethods;
extern long long gNode_83c44ca0ClassGuard;
extern game::cls::ClassDescriptor gNode_83c44ca0Class;
extern const void* const* const gNode_83c44ca0ClassMethods;
extern long long gNode_83c45ad0ClassGuard;
extern game::cls::ClassDescriptor gNode_83c45ad0Class;
extern const void* const* const gNode_83c45ad0ClassMethods;
extern long long gNode_83c47dd0ClassGuard;
extern game::cls::ClassDescriptor gNode_83c47dd0Class;
extern const void* const* const gNode_83c47dd0ClassMethods;
}

namespace game::cls {

const ClassDescriptor* Node_83c3fab0::classDescriptor() const {
    initializeClassDescriptor(gNode_83c3fab0ClassGuard, [] { gNode_83c3fab0Class.methods = gNode_83c3fab0ClassMethods + 2; });
    return &gNode_83c3fab0Class;
}

const ClassDescriptor* Node_83c41b20::classDescriptor() const {
    initializeClassDescriptor(gNode_83c41b20ClassGuard, [] { gNode_83c41b20Class.methods = gNode_83c41b20ClassMethods + 2; });
    return &gNode_83c41b20Class;
}

const ClassDescriptor* Node_83c41c40::classDescriptor() const {
    initializeClassDescriptor(gNode_83c41c40ClassGuard, [] { gNode_83c41c40Class.methods = gNode_83c41c40ClassMethods + 2; });
    return &gNode_83c41c40Class;
}

const ClassDescriptor* Node_83c42a50::classDescriptor() const {
    initializeClassDescriptor(gNode_83c42a50ClassGuard, [] { gNode_83c42a50Class.methods = gNode_83c42a50ClassMethods + 2; });
    return &gNode_83c42a50Class;
}

const ClassDescriptor* Node_83c43e70::classDescriptor() const {
    initializeClassDescriptor(gNode_83c43e70ClassGuard, [] { gNode_83c43e70Class.methods = gNode_83c43e70ClassMethods + 2; });
    return &gNode_83c43e70Class;
}

const ClassDescriptor* Node_83c44ca0::classDescriptor() const {
    initializeClassDescriptor(gNode_83c44ca0ClassGuard, [] { gNode_83c44ca0Class.methods = gNode_83c44ca0ClassMethods + 2; });
    return &gNode_83c44ca0Class;
}

const ClassDescriptor* Node_83c45ad0::classDescriptor() const {
    initializeClassDescriptor(gNode_83c45ad0ClassGuard, [] { gNode_83c45ad0Class.methods = gNode_83c45ad0ClassMethods + 2; });
    return &gNode_83c45ad0Class;
}

const ClassDescriptor* Node_83c47dd0::classDescriptor() const {
    initializeClassDescriptor(gNode_83c47dd0ClassGuard, [] { gNode_83c47dd0Class.methods = gNode_83c47dd0ClassMethods + 2; });
    return &gNode_83c47dd0Class;
}

}  // namespace game::cls
