#include "game/cls/autoGuardCasts11.h"
#include "game/cls/autoClassDescriptorsPic09.h"
#include "game/cls/autoClassDescriptorsPic10.h"
#include "game/cls/autoClassDescriptorsPic07.h"
#include "game/cls/autoClassDescriptorsPic11.h"

extern "C" {
extern const void* const gMethodTable_84c9db78[];
extern const void* const gMethodTable_84c9e160[];
extern const void* const gMethodTable_84c9e7b0[];
extern const void* const gMethodTable_84c9f560[];
extern const void* const gMethodTable_84c9f578[];
extern const void* const gMethodTable_84ca07a0[];
extern const void* const gMethodTable_84ca1458[];
extern const void* const gMethodTable_84ca20e8[];
extern const void* const gMethodTable_84ca3b80[];
extern const void* const gMethodTable_84ca7c00[];
extern const void* const gMethodTable_84cb46d8[];
extern const void* const gMethodTable_84cb4b58[];
extern const void* const gMethodTable_84cd7088[];
extern const void* const gMethodTable_84cd7340[];
extern const void* const gMethodTable_84cd7400[];
extern const void* const gMethodTable_84cd7808[];
extern const void* const gMethodTable_84cd7b48[];
extern const void* const gMethodTable_84cd7b78[];
extern const void* const gMethodTable_84cd7cb8[];
extern const void* const gMethodTable_84cd7d80[];
extern const void* const gMethodTable_84cd85b0[];
extern const void* const gMethodTable_84cd8708[];
extern const void* const gMethodTable_84cd8f30[];
extern const void* const gMethodTable_84cd96b8[];
extern const void* const gMethodTable_84cd9940[];
extern const void* const gMethodTable_84cd99d0[];
extern const void* const gMethodTable_84cd9a20[];
extern const void* const gMethodTable_84cd9ad8[];
extern const void* const gMethodTable_84cd9b50[];
extern const void* const gMethodTable_84cda628[];
extern const void* const gMethodTable_84cda650[];
extern long long gConstraintManualJointHingeParam_839b1bc0ClassGuard;
extern game::cls::ClassDescriptor gConstraintManualJointHingeParam_839b1bc0Class;
extern long long gConstraintBoneJointBallAndSocketParam_839b27e0ClassGuard;
extern game::cls::ClassDescriptor gConstraintBoneJointBallAndSocketParam_839b27e0Class;
extern long long gNode_839b4d90ClassGuard;
extern game::cls::ClassDescriptor gNode_839b4d90Class;
extern long long gNode_839b5b90ClassGuard;
extern game::cls::ClassDescriptor gNode_839b5b90Class;
extern long long gNode_839b6040ClassGuard;
extern game::cls::ClassDescriptor gNode_839b6040Class;
extern long long gConstraintManualJointRangeParam_839b9510ClassGuard;
extern game::cls::ClassDescriptor gConstraintManualJointRangeParam_839b9510Class;
extern long long gBulletBodyEntityUnitParamClassGuard;
extern game::cls::ClassDescriptor gBulletBodyEntityUnitParamClass;
extern long long gNode_839bd760ClassGuard;
extern game::cls::ClassDescriptor gNode_839bd760Class;
void* castNode_82b7c210(void* node, const game::cls::ClassDescriptor* requested);
extern long long gShapeUnitSDFSurfaceOfRevolutionParam_839c2340ClassGuard;
extern game::cls::ClassDescriptor gShapeUnitSDFSurfaceOfRevolutionParam_839c2340Class;
extern long long gRigidBodyEntityTrackingParam_839c8490ClassGuard;
extern game::cls::ClassDescriptor gRigidBodyEntityTrackingParam_839c8490Class;
extern long long gRigidBodySensorTrackingParam_839c9500ClassGuard;
extern game::cls::ClassDescriptor gRigidBodySensorTrackingParam_839c9500Class;
extern long long gLocomotionBehaviorActuatorParamBase_839d31c0ClassGuard;
extern game::cls::ClassDescriptor gLocomotionBehaviorActuatorParamBase_839d31c0Class;
extern long long gLocomotionBehaviorInterruptorParamBase_839d33d0ClassGuard;
extern game::cls::ClassDescriptor gLocomotionBehaviorInterruptorParamBase_839d33d0Class;
extern long long gLocomotionBehaviorModifierParamBase_839d35e0ClassGuard;
extern game::cls::ClassDescriptor gLocomotionBehaviorModifierParamBase_839d35e0Class;
extern long long gLocomotionBehaviorPlannerParamBase_839d37f0ClassGuard;
extern game::cls::ClassDescriptor gLocomotionBehaviorPlannerParamBase_839d37f0Class;
extern long long gLocomotionBehaviorDeterminerParamBase_839d5000ClassGuard;
extern game::cls::ClassDescriptor gLocomotionBehaviorDeterminerParamBase_839d5000Class;
extern long long gLocomotionBehaviorResultParamBase_839d7590ClassGuard;
extern game::cls::ClassDescriptor gLocomotionBehaviorResultParamBase_839d7590Class;
extern long long gLocomotionBehaviorActuatorUnitParam_839e06c0ClassGuard;
extern game::cls::ClassDescriptor gLocomotionBehaviorActuatorUnitParam_839e06c0Class;
extern long long gLocomotionBehaviorAnimationControllerUnitParam_839e0d50ClassGuard;
extern game::cls::ClassDescriptor gLocomotionBehaviorAnimationControllerUnitParam_839e0d50Class;
extern long long gLocomotionBehaviorDeterminerUnitParam_839e17d0ClassGuard;
extern game::cls::ClassDescriptor gLocomotionBehaviorDeterminerUnitParam_839e17d0Class;
extern long long gLocomotionBehaviorInterruptorUnitParam_839e1db0ClassGuard;
extern game::cls::ClassDescriptor gLocomotionBehaviorInterruptorUnitParam_839e1db0Class;
extern long long gLocomotionBehaviorModifierUnitParam_839e2390ClassGuard;
extern game::cls::ClassDescriptor gLocomotionBehaviorModifierUnitParam_839e2390Class;
extern long long gLocomotionBehaviorPlannerUnitParam_839e2970ClassGuard;
extern game::cls::ClassDescriptor gLocomotionBehaviorPlannerUnitParam_839e2970Class;
extern long long gLocomotionBehaviorResultUnitParam_839e2f50ClassGuard;
extern game::cls::ClassDescriptor gLocomotionBehaviorResultUnitParam_839e2f50Class;
extern long long gLocomotionBehaviorProcessorParamBase_839ea5a0ClassGuard;
extern game::cls::ClassDescriptor gLocomotionBehaviorProcessorParamBase_839ea5a0Class;
extern long long gLocomotionBehaviorProcessorUnitParam_839eaa40ClassGuard;
extern game::cls::ClassDescriptor gLocomotionBehaviorProcessorUnitParam_839eaa40Class;
extern long long gNode_839f06a0ClassGuard;
extern game::cls::ClassDescriptor gNode_839f06a0Class;
extern long long gNode_839f2010ClassGuard;
extern game::cls::ClassDescriptor gNode_839f2010Class;
extern long long gNode_83a2f6e0ClassGuard;
extern game::cls::ClassDescriptor gNode_83a2f6e0Class;
void* castNode_827946c0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_83a2f7c0ClassGuard;
extern game::cls::ClassDescriptor gNode_83a2f7c0Class;
void* castNode_82794620(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_83a314b0ClassGuard;
extern game::cls::ClassDescriptor gNode_83a314b0Class;
void* castNode_83a315d0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_83a3ecc0ClassGuard;
extern game::cls::ClassDescriptor gNode_83a3ecc0Class;
extern long long gNode_83a3f3a0ClassGuard;
extern game::cls::ClassDescriptor gNode_83a3f3a0Class;
void* castNode_838c11e0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_83a3f9c0ClassGuard;
extern game::cls::ClassDescriptor gNode_83a3f9c0Class;
extern long long gNode_83a40e50ClassGuard;
extern game::cls::ClassDescriptor gNode_83a40e50Class;
extern long long gNode_83a42000ClassGuard;
extern game::cls::ClassDescriptor gNode_83a42000Class;
extern long long gNode_83a42420ClassGuard;
extern game::cls::ClassDescriptor gNode_83a42420Class;
extern long long gNode_83a428b0ClassGuard;
extern game::cls::ClassDescriptor gNode_83a428b0Class;
extern long long gNode_83a585a0ClassGuard;
extern game::cls::ClassDescriptor gNode_83a585a0Class;
void* castNode_83a58650(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_83a61d00ClassGuard;
extern game::cls::ClassDescriptor gNode_83a61d00Class;
extern long long gNode_83ab82d0ClassGuard;
extern game::cls::ClassDescriptor gNode_83ab82d0Class;
void* castNode_83ab63b0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_83ad0550ClassGuard;
extern game::cls::ClassDescriptor gNode_83ad0550Class;
void* castNode_8262cc90(void* node, const game::cls::ClassDescriptor* requested);
extern long long gBlackboardParamBoolClassGuard;
extern game::cls::ClassDescriptor gBlackboardParamBoolClass;
extern long long gBlackboardParamClr4f_83b1fb80ClassGuard;
extern game::cls::ClassDescriptor gBlackboardParamClr4f_83b1fb80Class;
extern long long gBlackboardParamCustomTypeClassGuard;
extern game::cls::ClassDescriptor gBlackboardParamCustomTypeClass;
extern long long gBlackboardParamF32ClassGuard;
extern game::cls::ClassDescriptor gBlackboardParamF32Class;
extern long long gBlackboardParamFloatBase_83b206f0ClassGuard;
extern game::cls::ClassDescriptor gBlackboardParamFloatBase_83b206f0Class;
extern long long gBlackboardParamF64_83b209c0ClassGuard;
extern game::cls::ClassDescriptor gBlackboardParamF64_83b209c0Class;
extern long long gBlackboardParamMtx33f_83b20be0ClassGuard;
extern game::cls::ClassDescriptor gBlackboardParamMtx33f_83b20be0Class;
extern long long gBlackboardParamMtx34fClassGuard;
extern game::cls::ClassDescriptor gBlackboardParamMtx34fClass;
extern long long gBlackboardParamPtrClassGuard;
extern game::cls::ClassDescriptor gBlackboardParamPtrClass;
extern long long gBlackboardParamQuatf_83b21480ClassGuard;
extern game::cls::ClassDescriptor gBlackboardParamQuatf_83b21480Class;
extern long long gBlackboardParamS16_83b21750ClassGuard;
extern game::cls::ClassDescriptor gBlackboardParamS16_83b21750Class;
extern long long gBlackboardParamIntBase_83b21c80ClassGuard;
extern game::cls::ClassDescriptor gBlackboardParamIntBase_83b21c80Class;
extern long long gBlackboardParamS32ClassGuard;
extern game::cls::ClassDescriptor gBlackboardParamS32Class;
extern long long gBlackboardParamS64_83b22140ClassGuard;
extern game::cls::ClassDescriptor gBlackboardParamS64_83b22140Class;
extern long long gBlackboardParamS8_83b22410ClassGuard;
extern game::cls::ClassDescriptor gBlackboardParamS8_83b22410Class;
extern long long gBlackboardParamStringClassGuard;
extern game::cls::ClassDescriptor gBlackboardParamStringClass;
extern long long gBlackboardParamU16_83b22b40ClassGuard;
extern game::cls::ClassDescriptor gBlackboardParamU16_83b22b40Class;
extern long long gBlackboardParamUIntBase_83b23620ClassGuard;
extern game::cls::ClassDescriptor gBlackboardParamUIntBase_83b23620Class;
extern long long gBlackboardParamU32ClassGuard;
extern game::cls::ClassDescriptor gBlackboardParamU32Class;
extern long long gBlackboardParamU64ClassGuard;
extern game::cls::ClassDescriptor gBlackboardParamU64Class;
extern long long gBlackboardParamVec3fClassGuard;
extern game::cls::ClassDescriptor gBlackboardParamVec3fClass;
extern long long gBlackboardParamVec3i_83b23ef0ClassGuard;
extern game::cls::ClassDescriptor gBlackboardParamVec3i_83b23ef0Class;
extern long long gNode_83b3a4f0ClassGuard;
extern game::cls::ClassDescriptor gNode_83b3a4f0Class;
void* castNode_83b3aa40(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_83b5fea0ClassGuard;
extern game::cls::ClassDescriptor gNode_83b5fea0Class;
void* castNode_83b5ba10(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_83b7b7b0ClassGuard;
extern game::cls::ClassDescriptor gNode_83b7b7b0Class;
void* castNode_8348e2e0(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_83bb1700ClassGuard;
extern game::cls::ClassDescriptor gNode_83bb1700Class;
extern long long gNode_83bbc520ClassGuard;
extern game::cls::ClassDescriptor gNode_83bbc520Class;
extern long long gNode_83bbc7c0ClassGuard;
extern game::cls::ClassDescriptor gNode_83bbc7c0Class;
extern long long gNode_83bbca60ClassGuard;
extern game::cls::ClassDescriptor gNode_83bbca60Class;
extern long long gNode_83bc6870ClassGuard;
extern game::cls::ClassDescriptor gNode_83bc6870Class;
void* castNode_83289c00(void* node, const game::cls::ClassDescriptor* requested);
extern long long gGameParameterTable_83bc6b70ClassGuard;
extern game::cls::ClassDescriptor gGameParameterTable_83bc6b70Class;
extern long long gNode_83bc75e0ClassGuard;
extern game::cls::ClassDescriptor gNode_83bc75e0Class;
extern long long gNode_83bd5860ClassGuard;
extern game::cls::ClassDescriptor gNode_83bd5860Class;
void* castNode_83bd1f60(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_83bd9f20ClassGuard;
extern game::cls::ClassDescriptor gNode_83bd9f20Class;
void* castNode_83bd8b50(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_83bde240ClassGuard;
extern game::cls::ClassDescriptor gNode_83bde240Class;
extern long long gNode_83be9df0ClassGuard;
extern game::cls::ClassDescriptor gNode_83be9df0Class;
void* castNode_8321aa10(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_83bf8580ClassGuard;
extern game::cls::ClassDescriptor gNode_83bf8580Class;
void* castNode_82e53e00(void* node, const game::cls::ClassDescriptor* requested);
extern long long gNode_83bfd1d0ClassGuard;
extern game::cls::ClassDescriptor gNode_83bfd1d0Class;
extern long long gNode_83c19f30ClassGuard;
extern game::cls::ClassDescriptor gNode_83c19f30Class;
extern long long gDefaultPresetParameters_83c20f00ClassGuard;
extern game::cls::ClassDescriptor gDefaultPresetParameters_83c20f00Class;
extern long long gNode_83c25480ClassGuard;
extern game::cls::ClassDescriptor gNode_83c25480Class;
extern long long gSpStepRateCell_83c31850ClassGuard;
extern game::cls::ClassDescriptor gSpStepRateCell_83c31850Class;
extern long long gNode_83c43010ClassGuard;
extern game::cls::ClassDescriptor gNode_83c43010Class;
}

namespace game::cls {

[[gnu::noinline]] void* ConstraintManualJointHingeParam_839b1bc0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConstraintManualJointHingeParam_839b1bc0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConstraintManualJointHingeParam_839b1bc0ClassGuard)) {
            gConstraintManualJointHingeParam_839b1bc0Class.methods = gMethodTable_84cd7d80 + 2;
            __cxa_guard_release(&gConstraintManualJointHingeParam_839b1bc0ClassGuard);
        }
    }
    if (requested == &gConstraintManualJointHingeParam_839b1bc0Class) [[likely]]
        return node;
    return ConstraintManualJointBaseParam_839ae680::cast(node, requested);
}

[[gnu::noinline]] void* ConstraintBoneJointBallAndSocketParam_839b27e0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConstraintBoneJointBallAndSocketParam_839b27e0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConstraintBoneJointBallAndSocketParam_839b27e0ClassGuard)) {
            gConstraintBoneJointBallAndSocketParam_839b27e0Class.methods = gMethodTable_84cd7cb8 + 2;
            __cxa_guard_release(&gConstraintBoneJointBallAndSocketParam_839b27e0ClassGuard);
        }
    }
    if (requested == &gConstraintBoneJointBallAndSocketParam_839b27e0Class) [[likely]]
        return node;
    return ConstraintBoneJointBaseParam_839b2e20::cast(node, requested);
}

[[gnu::noinline]] void* Node_839b4d90::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_839b4d90ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_839b4d90ClassGuard)) {
            gNode_839b4d90Class.methods = gMethodTable_84cd7cb8 + 2;
            __cxa_guard_release(&gNode_839b4d90ClassGuard);
        }
    }
    if (requested == &gNode_839b4d90Class) [[likely]]
        return node;
    return ConstraintBoneJointBaseParam_839b2e20::cast(node, requested);
}

[[gnu::noinline]] void* Node_839b5b90::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_839b5b90ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_839b5b90ClassGuard)) {
            gNode_839b5b90Class.methods = gMethodTable_84cd7cb8 + 2;
            __cxa_guard_release(&gNode_839b5b90ClassGuard);
        }
    }
    if (requested == &gNode_839b5b90Class) [[likely]]
        return node;
    return ConstraintBoneJointBaseParam_839b2e20::cast(node, requested);
}

[[gnu::noinline]] void* Node_839b6040::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_839b6040ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_839b6040ClassGuard)) {
            gNode_839b6040Class.methods = gMethodTable_84cd7cb8 + 2;
            __cxa_guard_release(&gNode_839b6040ClassGuard);
        }
    }
    if (requested == &gNode_839b6040Class) [[likely]]
        return node;
    return ConstraintBoneJointBaseParam_839b2e20::cast(node, requested);
}

[[gnu::noinline]] void* ConstraintManualJointRangeParam_839b9510::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gConstraintManualJointRangeParam_839b9510ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gConstraintManualJointRangeParam_839b9510ClassGuard)) {
            gConstraintManualJointRangeParam_839b9510Class.methods = gMethodTable_84cd7d80 + 2;
            __cxa_guard_release(&gConstraintManualJointRangeParam_839b9510ClassGuard);
        }
    }
    if (requested == &gConstraintManualJointRangeParam_839b9510Class) [[likely]]
        return node;
    return ConstraintManualJointBaseParam_839ae680::cast(node, requested);
}

[[gnu::noinline]] void* BulletBodyEntityUnitParam::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gBulletBodyEntityUnitParamClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gBulletBodyEntityUnitParamClassGuard)) {
            gBulletBodyEntityUnitParamClass.methods = gMethodTable_84cd7400 + 2;
            __cxa_guard_release(&gBulletBodyEntityUnitParamClassGuard);
        }
    }
    if (requested == &gBulletBodyEntityUnitParamClass) [[likely]]
        return node;
    return BulletBodyUnitSuperParam_839bb600::cast(node, requested);
}

[[gnu::noinline]] void* Node_839bd760::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_839bd760ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_839bd760ClassGuard)) {
            gNode_839bd760Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_839bd760ClassGuard);
        }
    }
    if (requested == &gNode_839bd760Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* ShapeUnitSDFSurfaceOfRevolutionParam_839c2340::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gShapeUnitSDFSurfaceOfRevolutionParam_839c2340ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gShapeUnitSDFSurfaceOfRevolutionParam_839c2340ClassGuard)) {
            gShapeUnitSDFSurfaceOfRevolutionParam_839c2340Class.methods = gMethodTable_84cd7340 + 2;
            __cxa_guard_release(&gShapeUnitSDFSurfaceOfRevolutionParam_839c2340ClassGuard);
        }
    }
    if (requested == &gShapeUnitSDFSurfaceOfRevolutionParam_839c2340Class) [[likely]]
        return node;
    return ShapeUnitPrimitiveSuperParam_839a5c10::cast(node, requested);
}

[[gnu::noinline]] void* RigidBodyEntityTrackingParam_839c8490::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gRigidBodyEntityTrackingParam_839c8490ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gRigidBodyEntityTrackingParam_839c8490ClassGuard)) {
            gRigidBodyEntityTrackingParam_839c8490Class.methods = gMethodTable_84cd7088 + 2;
            __cxa_guard_release(&gRigidBodyEntityTrackingParam_839c8490ClassGuard);
        }
    }
    if (requested == &gRigidBodyEntityTrackingParam_839c8490Class) [[likely]]
        return node;
    return RigidBodyTrackingParamBase_839ca7b0::cast(node, requested);
}

[[gnu::noinline]] void* RigidBodySensorTrackingParam_839c9500::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gRigidBodySensorTrackingParam_839c9500ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gRigidBodySensorTrackingParam_839c9500ClassGuard)) {
            gRigidBodySensorTrackingParam_839c9500Class.methods = gMethodTable_84cd7088 + 2;
            __cxa_guard_release(&gRigidBodySensorTrackingParam_839c9500ClassGuard);
        }
    }
    if (requested == &gRigidBodySensorTrackingParam_839c9500Class) [[likely]]
        return node;
    return RigidBodyTrackingParamBase_839ca7b0::cast(node, requested);
}

[[gnu::noinline]] void* LocomotionBehaviorActuatorParamBase_839d31c0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gLocomotionBehaviorActuatorParamBase_839d31c0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gLocomotionBehaviorActuatorParamBase_839d31c0ClassGuard)) {
            gLocomotionBehaviorActuatorParamBase_839d31c0Class.methods = gMethodTable_84cd85b0 + 2;
            __cxa_guard_release(&gLocomotionBehaviorActuatorParamBase_839d31c0ClassGuard);
        }
    }
    if (requested == &gLocomotionBehaviorActuatorParamBase_839d31c0Class) [[likely]]
        return node;
    return LocomotionBehaviorComponentParamBase_839cf650::cast(node, requested);
}

[[gnu::noinline]] void* LocomotionBehaviorInterruptorParamBase_839d33d0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gLocomotionBehaviorInterruptorParamBase_839d33d0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gLocomotionBehaviorInterruptorParamBase_839d33d0ClassGuard)) {
            gLocomotionBehaviorInterruptorParamBase_839d33d0Class.methods = gMethodTable_84cd85b0 + 2;
            __cxa_guard_release(&gLocomotionBehaviorInterruptorParamBase_839d33d0ClassGuard);
        }
    }
    if (requested == &gLocomotionBehaviorInterruptorParamBase_839d33d0Class) [[likely]]
        return node;
    return LocomotionBehaviorComponentParamBase_839cf650::cast(node, requested);
}

[[gnu::noinline]] void* LocomotionBehaviorModifierParamBase_839d35e0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gLocomotionBehaviorModifierParamBase_839d35e0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gLocomotionBehaviorModifierParamBase_839d35e0ClassGuard)) {
            gLocomotionBehaviorModifierParamBase_839d35e0Class.methods = gMethodTable_84cd85b0 + 2;
            __cxa_guard_release(&gLocomotionBehaviorModifierParamBase_839d35e0ClassGuard);
        }
    }
    if (requested == &gLocomotionBehaviorModifierParamBase_839d35e0Class) [[likely]]
        return node;
    return LocomotionBehaviorComponentParamBase_839cf650::cast(node, requested);
}

[[gnu::noinline]] void* LocomotionBehaviorPlannerParamBase_839d37f0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gLocomotionBehaviorPlannerParamBase_839d37f0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gLocomotionBehaviorPlannerParamBase_839d37f0ClassGuard)) {
            gLocomotionBehaviorPlannerParamBase_839d37f0Class.methods = gMethodTable_84cd85b0 + 2;
            __cxa_guard_release(&gLocomotionBehaviorPlannerParamBase_839d37f0ClassGuard);
        }
    }
    if (requested == &gLocomotionBehaviorPlannerParamBase_839d37f0Class) [[likely]]
        return node;
    return LocomotionBehaviorComponentParamBase_839cf650::cast(node, requested);
}

[[gnu::noinline]] void* LocomotionBehaviorDeterminerParamBase_839d5000::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gLocomotionBehaviorDeterminerParamBase_839d5000ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gLocomotionBehaviorDeterminerParamBase_839d5000ClassGuard)) {
            gLocomotionBehaviorDeterminerParamBase_839d5000Class.methods = gMethodTable_84cd85b0 + 2;
            __cxa_guard_release(&gLocomotionBehaviorDeterminerParamBase_839d5000ClassGuard);
        }
    }
    if (requested == &gLocomotionBehaviorDeterminerParamBase_839d5000Class) [[likely]]
        return node;
    return LocomotionBehaviorComponentParamBase_839cf650::cast(node, requested);
}

[[gnu::noinline]] void* LocomotionBehaviorResultParamBase_839d7590::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gLocomotionBehaviorResultParamBase_839d7590ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gLocomotionBehaviorResultParamBase_839d7590ClassGuard)) {
            gLocomotionBehaviorResultParamBase_839d7590Class.methods = gMethodTable_84cd85b0 + 2;
            __cxa_guard_release(&gLocomotionBehaviorResultParamBase_839d7590ClassGuard);
        }
    }
    if (requested == &gLocomotionBehaviorResultParamBase_839d7590Class) [[likely]]
        return node;
    return LocomotionBehaviorComponentParamBase_839cf650::cast(node, requested);
}

[[gnu::noinline]] void* LocomotionBehaviorActuatorUnitParam_839e06c0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gLocomotionBehaviorActuatorUnitParam_839e06c0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gLocomotionBehaviorActuatorUnitParam_839e06c0ClassGuard)) {
            gLocomotionBehaviorActuatorUnitParam_839e06c0Class.methods = gMethodTable_84cd8708 + 2;
            __cxa_guard_release(&gLocomotionBehaviorActuatorUnitParam_839e06c0ClassGuard);
        }
    }
    if (requested == &gLocomotionBehaviorActuatorUnitParam_839e06c0Class) [[likely]]
        return node;
    return LocomotionBehaviorComponentUnitParamBase_839e1290::cast(node, requested);
}

[[gnu::noinline]] void* LocomotionBehaviorAnimationControllerUnitParam_839e0d50::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gLocomotionBehaviorAnimationControllerUnitParam_839e0d50ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gLocomotionBehaviorAnimationControllerUnitParam_839e0d50ClassGuard)) {
            gLocomotionBehaviorAnimationControllerUnitParam_839e0d50Class.methods = gMethodTable_84cd8708 + 2;
            __cxa_guard_release(&gLocomotionBehaviorAnimationControllerUnitParam_839e0d50ClassGuard);
        }
    }
    if (requested == &gLocomotionBehaviorAnimationControllerUnitParam_839e0d50Class) [[likely]]
        return node;
    return LocomotionBehaviorComponentUnitParamBase_839e1290::cast(node, requested);
}

[[gnu::noinline]] void* LocomotionBehaviorDeterminerUnitParam_839e17d0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gLocomotionBehaviorDeterminerUnitParam_839e17d0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gLocomotionBehaviorDeterminerUnitParam_839e17d0ClassGuard)) {
            gLocomotionBehaviorDeterminerUnitParam_839e17d0Class.methods = gMethodTable_84cd8708 + 2;
            __cxa_guard_release(&gLocomotionBehaviorDeterminerUnitParam_839e17d0ClassGuard);
        }
    }
    if (requested == &gLocomotionBehaviorDeterminerUnitParam_839e17d0Class) [[likely]]
        return node;
    return LocomotionBehaviorComponentUnitParamBase_839e1290::cast(node, requested);
}

[[gnu::noinline]] void* LocomotionBehaviorInterruptorUnitParam_839e1db0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gLocomotionBehaviorInterruptorUnitParam_839e1db0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gLocomotionBehaviorInterruptorUnitParam_839e1db0ClassGuard)) {
            gLocomotionBehaviorInterruptorUnitParam_839e1db0Class.methods = gMethodTable_84cd8708 + 2;
            __cxa_guard_release(&gLocomotionBehaviorInterruptorUnitParam_839e1db0ClassGuard);
        }
    }
    if (requested == &gLocomotionBehaviorInterruptorUnitParam_839e1db0Class) [[likely]]
        return node;
    return LocomotionBehaviorComponentUnitParamBase_839e1290::cast(node, requested);
}

[[gnu::noinline]] void* LocomotionBehaviorModifierUnitParam_839e2390::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gLocomotionBehaviorModifierUnitParam_839e2390ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gLocomotionBehaviorModifierUnitParam_839e2390ClassGuard)) {
            gLocomotionBehaviorModifierUnitParam_839e2390Class.methods = gMethodTable_84cd8708 + 2;
            __cxa_guard_release(&gLocomotionBehaviorModifierUnitParam_839e2390ClassGuard);
        }
    }
    if (requested == &gLocomotionBehaviorModifierUnitParam_839e2390Class) [[likely]]
        return node;
    return LocomotionBehaviorComponentUnitParamBase_839e1290::cast(node, requested);
}

[[gnu::noinline]] void* LocomotionBehaviorPlannerUnitParam_839e2970::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gLocomotionBehaviorPlannerUnitParam_839e2970ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gLocomotionBehaviorPlannerUnitParam_839e2970ClassGuard)) {
            gLocomotionBehaviorPlannerUnitParam_839e2970Class.methods = gMethodTable_84cd8708 + 2;
            __cxa_guard_release(&gLocomotionBehaviorPlannerUnitParam_839e2970ClassGuard);
        }
    }
    if (requested == &gLocomotionBehaviorPlannerUnitParam_839e2970Class) [[likely]]
        return node;
    return LocomotionBehaviorComponentUnitParamBase_839e1290::cast(node, requested);
}

[[gnu::noinline]] void* LocomotionBehaviorResultUnitParam_839e2f50::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gLocomotionBehaviorResultUnitParam_839e2f50ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gLocomotionBehaviorResultUnitParam_839e2f50ClassGuard)) {
            gLocomotionBehaviorResultUnitParam_839e2f50Class.methods = gMethodTable_84cd8708 + 2;
            __cxa_guard_release(&gLocomotionBehaviorResultUnitParam_839e2f50ClassGuard);
        }
    }
    if (requested == &gLocomotionBehaviorResultUnitParam_839e2f50Class) [[likely]]
        return node;
    return LocomotionBehaviorComponentUnitParamBase_839e1290::cast(node, requested);
}

[[gnu::noinline]] void* LocomotionBehaviorProcessorParamBase_839ea5a0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gLocomotionBehaviorProcessorParamBase_839ea5a0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gLocomotionBehaviorProcessorParamBase_839ea5a0ClassGuard)) {
            gLocomotionBehaviorProcessorParamBase_839ea5a0Class.methods = gMethodTable_84cd85b0 + 2;
            __cxa_guard_release(&gLocomotionBehaviorProcessorParamBase_839ea5a0ClassGuard);
        }
    }
    if (requested == &gLocomotionBehaviorProcessorParamBase_839ea5a0Class) [[likely]]
        return node;
    return LocomotionBehaviorComponentParamBase_839cf650::cast(node, requested);
}

[[gnu::noinline]] void* LocomotionBehaviorProcessorUnitParam_839eaa40::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gLocomotionBehaviorProcessorUnitParam_839eaa40ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gLocomotionBehaviorProcessorUnitParam_839eaa40ClassGuard)) {
            gLocomotionBehaviorProcessorUnitParam_839eaa40Class.methods = gMethodTable_84cd8708 + 2;
            __cxa_guard_release(&gLocomotionBehaviorProcessorUnitParam_839eaa40ClassGuard);
        }
    }
    if (requested == &gLocomotionBehaviorProcessorUnitParam_839eaa40Class) [[likely]]
        return node;
    return LocomotionBehaviorComponentUnitParamBase_839e1290::cast(node, requested);
}

[[gnu::noinline]] void* Node_839f06a0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_839f06a0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_839f06a0ClassGuard)) {
            gNode_839f06a0Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_839f06a0ClassGuard);
        }
    }
    if (requested == &gNode_839f06a0Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_839f2010::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_839f2010ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_839f2010ClassGuard)) {
            gNode_839f2010Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_839f2010ClassGuard);
        }
    }
    if (requested == &gNode_839f2010Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_83a2f6e0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83a2f6e0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83a2f6e0ClassGuard)) {
            gNode_83a2f6e0Class.methods = gMethodTable_84c9f578 + 2;
            __cxa_guard_release(&gNode_83a2f6e0ClassGuard);
        }
    }
    if (requested == &gNode_83a2f6e0Class) [[likely]]
        return node;
    return castNode_827946c0(node, requested);
}

[[gnu::noinline]] void* Node_83a2f7c0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83a2f7c0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83a2f7c0ClassGuard)) {
            gNode_83a2f7c0Class.methods = gMethodTable_84c9f560 + 2;
            __cxa_guard_release(&gNode_83a2f7c0ClassGuard);
        }
    }
    if (requested == &gNode_83a2f7c0Class) [[likely]]
        return node;
    return castNode_82794620(node, requested);
}

[[gnu::noinline]] void* Node_83a314b0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83a314b0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83a314b0ClassGuard)) {
            gNode_83a314b0Class.methods = gMethodTable_84cd7808 + 2;
            __cxa_guard_release(&gNode_83a314b0ClassGuard);
        }
    }
    if (requested == &gNode_83a314b0Class) [[likely]]
        return node;
    return castNode_83a315d0(node, requested);
}

[[gnu::noinline]] void* Node_83a3ecc0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83a3ecc0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83a3ecc0ClassGuard)) {
            gNode_83a3ecc0Class.methods = gMethodTable_84cd7b78 + 2;
            __cxa_guard_release(&gNode_83a3ecc0ClassGuard);
        }
    }
    if (requested == &gNode_83a3ecc0Class) [[likely]]
        return node;
    return Node_83a3f3a0::cast(node, requested);
}

[[gnu::noinline]] void* Node_83a3f3a0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83a3f3a0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83a3f3a0ClassGuard)) {
            gNode_83a3f3a0Class.methods = gMethodTable_84cd7b48 + 2;
            __cxa_guard_release(&gNode_83a3f3a0ClassGuard);
        }
    }
    if (requested == &gNode_83a3f3a0Class) [[likely]]
        return node;
    return castNode_838c11e0(node, requested);
}

[[gnu::noinline]] void* Node_83a3f9c0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83a3f9c0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83a3f9c0ClassGuard)) {
            gNode_83a3f9c0Class.methods = gMethodTable_84cd7b78 + 2;
            __cxa_guard_release(&gNode_83a3f9c0ClassGuard);
        }
    }
    if (requested == &gNode_83a3f9c0Class) [[likely]]
        return node;
    return Node_83a3f3a0::cast(node, requested);
}

[[gnu::noinline]] void* Node_83a40e50::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83a40e50ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83a40e50ClassGuard)) {
            gNode_83a40e50Class.methods = gMethodTable_84cd7b78 + 2;
            __cxa_guard_release(&gNode_83a40e50ClassGuard);
        }
    }
    if (requested == &gNode_83a40e50Class) [[likely]]
        return node;
    return Node_83a3f3a0::cast(node, requested);
}

[[gnu::noinline]] void* Node_83a42000::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83a42000ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83a42000ClassGuard)) {
            gNode_83a42000Class.methods = gMethodTable_84cd7b78 + 2;
            __cxa_guard_release(&gNode_83a42000ClassGuard);
        }
    }
    if (requested == &gNode_83a42000Class) [[likely]]
        return node;
    return Node_83a3f3a0::cast(node, requested);
}

[[gnu::noinline]] void* Node_83a42420::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83a42420ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83a42420ClassGuard)) {
            gNode_83a42420Class.methods = gMethodTable_84cd7b78 + 2;
            __cxa_guard_release(&gNode_83a42420ClassGuard);
        }
    }
    if (requested == &gNode_83a42420Class) [[likely]]
        return node;
    return Node_83a3f3a0::cast(node, requested);
}

[[gnu::noinline]] void* Node_83a428b0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83a428b0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83a428b0ClassGuard)) {
            gNode_83a428b0Class.methods = gMethodTable_84cd7b78 + 2;
            __cxa_guard_release(&gNode_83a428b0ClassGuard);
        }
    }
    if (requested == &gNode_83a428b0Class) [[likely]]
        return node;
    return Node_83a3f3a0::cast(node, requested);
}

[[gnu::noinline]] void* Node_83a585a0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83a585a0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83a585a0ClassGuard)) {
            gNode_83a585a0Class.methods = gMethodTable_84cd8f30 + 2;
            __cxa_guard_release(&gNode_83a585a0ClassGuard);
        }
    }
    if (requested == &gNode_83a585a0Class) [[likely]]
        return node;
    return castNode_83a58650(node, requested);
}

[[gnu::noinline]] void* Node_83a61d00::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83a61d00ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83a61d00ClassGuard)) {
            gNode_83a61d00Class.methods = gMethodTable_84cd8f30 + 2;
            __cxa_guard_release(&gNode_83a61d00ClassGuard);
        }
    }
    if (requested == &gNode_83a61d00Class) [[likely]]
        return node;
    return castNode_83a58650(node, requested);
}

[[gnu::noinline]] void* Node_83ab82d0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83ab82d0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83ab82d0ClassGuard)) {
            gNode_83ab82d0Class.methods = gMethodTable_84ca7c00 + 2;
            __cxa_guard_release(&gNode_83ab82d0ClassGuard);
        }
    }
    if (requested == &gNode_83ab82d0Class) [[likely]]
        return node;
    return castNode_83ab63b0(node, requested);
}

[[gnu::noinline]] void* Node_83ad0550::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83ad0550ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83ad0550ClassGuard)) {
            gNode_83ad0550Class.methods = gMethodTable_84c9db78 + 2;
            __cxa_guard_release(&gNode_83ad0550ClassGuard);
        }
    }
    if (requested == &gNode_83ad0550Class) [[likely]]
        return node;
    return castNode_8262cc90(node, requested);
}

[[gnu::noinline]] void* BlackboardParamBool::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gBlackboardParamBoolClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gBlackboardParamBoolClassGuard)) {
            gBlackboardParamBoolClass.methods = gMethodTable_84cd99d0 + 2;
            __cxa_guard_release(&gBlackboardParamBoolClassGuard);
        }
    }
    if (requested == &gBlackboardParamBoolClass) [[likely]]
        return node;
    return BlackboardParam_83b1f8b0::cast(node, requested);
}

[[gnu::noinline]] void* BlackboardParamClr4f_83b1fb80::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gBlackboardParamClr4f_83b1fb80ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gBlackboardParamClr4f_83b1fb80ClassGuard)) {
            gBlackboardParamClr4f_83b1fb80Class.methods = gMethodTable_84cd99d0 + 2;
            __cxa_guard_release(&gBlackboardParamClr4f_83b1fb80ClassGuard);
        }
    }
    if (requested == &gBlackboardParamClr4f_83b1fb80Class) [[likely]]
        return node;
    return BlackboardParam_83b1f8b0::cast(node, requested);
}

[[gnu::noinline]] void* BlackboardParamCustomType::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gBlackboardParamCustomTypeClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gBlackboardParamCustomTypeClassGuard)) {
            gBlackboardParamCustomTypeClass.methods = gMethodTable_84cd99d0 + 2;
            __cxa_guard_release(&gBlackboardParamCustomTypeClassGuard);
        }
    }
    if (requested == &gBlackboardParamCustomTypeClass) [[likely]]
        return node;
    return BlackboardParam_83b1f8b0::cast(node, requested);
}

[[gnu::noinline]] void* BlackboardParamF32::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gBlackboardParamF32ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gBlackboardParamF32ClassGuard)) {
            gBlackboardParamF32Class.methods = gMethodTable_84cd9a20 + 2;
            __cxa_guard_release(&gBlackboardParamF32ClassGuard);
        }
    }
    if (requested == &gBlackboardParamF32Class) [[likely]]
        return node;
    return BlackboardParamFloatBase_83b206f0::cast(node, requested);
}

[[gnu::noinline]] void* BlackboardParamFloatBase_83b206f0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gBlackboardParamFloatBase_83b206f0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gBlackboardParamFloatBase_83b206f0ClassGuard)) {
            gBlackboardParamFloatBase_83b206f0Class.methods = gMethodTable_84cd99d0 + 2;
            __cxa_guard_release(&gBlackboardParamFloatBase_83b206f0ClassGuard);
        }
    }
    if (requested == &gBlackboardParamFloatBase_83b206f0Class) [[likely]]
        return node;
    return BlackboardParam_83b1f8b0::cast(node, requested);
}

[[gnu::noinline]] void* BlackboardParamF64_83b209c0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gBlackboardParamF64_83b209c0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gBlackboardParamF64_83b209c0ClassGuard)) {
            gBlackboardParamF64_83b209c0Class.methods = gMethodTable_84cd9a20 + 2;
            __cxa_guard_release(&gBlackboardParamF64_83b209c0ClassGuard);
        }
    }
    if (requested == &gBlackboardParamF64_83b209c0Class) [[likely]]
        return node;
    return BlackboardParamFloatBase_83b206f0::cast(node, requested);
}

[[gnu::noinline]] void* BlackboardParamMtx33f_83b20be0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gBlackboardParamMtx33f_83b20be0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gBlackboardParamMtx33f_83b20be0ClassGuard)) {
            gBlackboardParamMtx33f_83b20be0Class.methods = gMethodTable_84cd99d0 + 2;
            __cxa_guard_release(&gBlackboardParamMtx33f_83b20be0ClassGuard);
        }
    }
    if (requested == &gBlackboardParamMtx33f_83b20be0Class) [[likely]]
        return node;
    return BlackboardParam_83b1f8b0::cast(node, requested);
}

[[gnu::noinline]] void* BlackboardParamMtx34f::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gBlackboardParamMtx34fClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gBlackboardParamMtx34fClassGuard)) {
            gBlackboardParamMtx34fClass.methods = gMethodTable_84cd99d0 + 2;
            __cxa_guard_release(&gBlackboardParamMtx34fClassGuard);
        }
    }
    if (requested == &gBlackboardParamMtx34fClass) [[likely]]
        return node;
    return BlackboardParam_83b1f8b0::cast(node, requested);
}

[[gnu::noinline]] void* BlackboardParamPtr::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gBlackboardParamPtrClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gBlackboardParamPtrClassGuard)) {
            gBlackboardParamPtrClass.methods = gMethodTable_84cd99d0 + 2;
            __cxa_guard_release(&gBlackboardParamPtrClassGuard);
        }
    }
    if (requested == &gBlackboardParamPtrClass) [[likely]]
        return node;
    return BlackboardParam_83b1f8b0::cast(node, requested);
}

[[gnu::noinline]] void* BlackboardParamQuatf_83b21480::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gBlackboardParamQuatf_83b21480ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gBlackboardParamQuatf_83b21480ClassGuard)) {
            gBlackboardParamQuatf_83b21480Class.methods = gMethodTable_84cd99d0 + 2;
            __cxa_guard_release(&gBlackboardParamQuatf_83b21480ClassGuard);
        }
    }
    if (requested == &gBlackboardParamQuatf_83b21480Class) [[likely]]
        return node;
    return BlackboardParam_83b1f8b0::cast(node, requested);
}

[[gnu::noinline]] void* BlackboardParamS16_83b21750::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gBlackboardParamS16_83b21750ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gBlackboardParamS16_83b21750ClassGuard)) {
            gBlackboardParamS16_83b21750Class.methods = gMethodTable_84cd9ad8 + 2;
            __cxa_guard_release(&gBlackboardParamS16_83b21750ClassGuard);
        }
    }
    if (requested == &gBlackboardParamS16_83b21750Class) [[likely]]
        return node;
    return BlackboardParamIntBase_83b21c80::cast(node, requested);
}

[[gnu::noinline]] void* BlackboardParamIntBase_83b21c80::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gBlackboardParamIntBase_83b21c80ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gBlackboardParamIntBase_83b21c80ClassGuard)) {
            gBlackboardParamIntBase_83b21c80Class.methods = gMethodTable_84cd99d0 + 2;
            __cxa_guard_release(&gBlackboardParamIntBase_83b21c80ClassGuard);
        }
    }
    if (requested == &gBlackboardParamIntBase_83b21c80Class) [[likely]]
        return node;
    return BlackboardParam_83b1f8b0::cast(node, requested);
}

[[gnu::noinline]] void* BlackboardParamS32::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gBlackboardParamS32ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gBlackboardParamS32ClassGuard)) {
            gBlackboardParamS32Class.methods = gMethodTable_84cd9ad8 + 2;
            __cxa_guard_release(&gBlackboardParamS32ClassGuard);
        }
    }
    if (requested == &gBlackboardParamS32Class) [[likely]]
        return node;
    return BlackboardParamIntBase_83b21c80::cast(node, requested);
}

[[gnu::noinline]] void* BlackboardParamS64_83b22140::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gBlackboardParamS64_83b22140ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gBlackboardParamS64_83b22140ClassGuard)) {
            gBlackboardParamS64_83b22140Class.methods = gMethodTable_84cd9ad8 + 2;
            __cxa_guard_release(&gBlackboardParamS64_83b22140ClassGuard);
        }
    }
    if (requested == &gBlackboardParamS64_83b22140Class) [[likely]]
        return node;
    return BlackboardParamIntBase_83b21c80::cast(node, requested);
}

[[gnu::noinline]] void* BlackboardParamS8_83b22410::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gBlackboardParamS8_83b22410ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gBlackboardParamS8_83b22410ClassGuard)) {
            gBlackboardParamS8_83b22410Class.methods = gMethodTable_84cd9ad8 + 2;
            __cxa_guard_release(&gBlackboardParamS8_83b22410ClassGuard);
        }
    }
    if (requested == &gBlackboardParamS8_83b22410Class) [[likely]]
        return node;
    return BlackboardParamIntBase_83b21c80::cast(node, requested);
}

[[gnu::noinline]] void* BlackboardParamString::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gBlackboardParamStringClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gBlackboardParamStringClassGuard)) {
            gBlackboardParamStringClass.methods = gMethodTable_84cd99d0 + 2;
            __cxa_guard_release(&gBlackboardParamStringClassGuard);
        }
    }
    if (requested == &gBlackboardParamStringClass) [[likely]]
        return node;
    return BlackboardParam_83b1f8b0::cast(node, requested);
}

[[gnu::noinline]] void* BlackboardParamU16_83b22b40::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gBlackboardParamU16_83b22b40ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gBlackboardParamU16_83b22b40ClassGuard)) {
            gBlackboardParamU16_83b22b40Class.methods = gMethodTable_84cd9b50 + 2;
            __cxa_guard_release(&gBlackboardParamU16_83b22b40ClassGuard);
        }
    }
    if (requested == &gBlackboardParamU16_83b22b40Class) [[likely]]
        return node;
    return BlackboardParamUIntBase_83b23620::cast(node, requested);
}

[[gnu::noinline]] void* BlackboardParamUIntBase_83b23620::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gBlackboardParamUIntBase_83b23620ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gBlackboardParamUIntBase_83b23620ClassGuard)) {
            gBlackboardParamUIntBase_83b23620Class.methods = gMethodTable_84cd99d0 + 2;
            __cxa_guard_release(&gBlackboardParamUIntBase_83b23620ClassGuard);
        }
    }
    if (requested == &gBlackboardParamUIntBase_83b23620Class) [[likely]]
        return node;
    return BlackboardParam_83b1f8b0::cast(node, requested);
}

[[gnu::noinline]] void* BlackboardParamU32::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gBlackboardParamU32ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gBlackboardParamU32ClassGuard)) {
            gBlackboardParamU32Class.methods = gMethodTable_84cd9b50 + 2;
            __cxa_guard_release(&gBlackboardParamU32ClassGuard);
        }
    }
    if (requested == &gBlackboardParamU32Class) [[likely]]
        return node;
    return BlackboardParamUIntBase_83b23620::cast(node, requested);
}

[[gnu::noinline]] void* BlackboardParamU64::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gBlackboardParamU64ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gBlackboardParamU64ClassGuard)) {
            gBlackboardParamU64Class.methods = gMethodTable_84cd9b50 + 2;
            __cxa_guard_release(&gBlackboardParamU64ClassGuard);
        }
    }
    if (requested == &gBlackboardParamU64Class) [[likely]]
        return node;
    return BlackboardParamUIntBase_83b23620::cast(node, requested);
}

[[gnu::noinline]] void* BlackboardParamVec3f::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gBlackboardParamVec3fClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gBlackboardParamVec3fClassGuard)) {
            gBlackboardParamVec3fClass.methods = gMethodTable_84cd99d0 + 2;
            __cxa_guard_release(&gBlackboardParamVec3fClassGuard);
        }
    }
    if (requested == &gBlackboardParamVec3fClass) [[likely]]
        return node;
    return BlackboardParam_83b1f8b0::cast(node, requested);
}

[[gnu::noinline]] void* BlackboardParamVec3i_83b23ef0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gBlackboardParamVec3i_83b23ef0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gBlackboardParamVec3i_83b23ef0ClassGuard)) {
            gBlackboardParamVec3i_83b23ef0Class.methods = gMethodTable_84cd99d0 + 2;
            __cxa_guard_release(&gBlackboardParamVec3i_83b23ef0ClassGuard);
        }
    }
    if (requested == &gBlackboardParamVec3i_83b23ef0Class) [[likely]]
        return node;
    return BlackboardParam_83b1f8b0::cast(node, requested);
}

[[gnu::noinline]] void* Node_83b3a4f0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83b3a4f0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83b3a4f0ClassGuard)) {
            gNode_83b3a4f0Class.methods = gMethodTable_84cd96b8 + 2;
            __cxa_guard_release(&gNode_83b3a4f0ClassGuard);
        }
    }
    if (requested == &gNode_83b3a4f0Class) [[likely]]
        return node;
    return castNode_83b3aa40(node, requested);
}

[[gnu::noinline]] void* Node_83b5fea0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83b5fea0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83b5fea0ClassGuard)) {
            gNode_83b5fea0Class.methods = gMethodTable_84ca07a0 + 2;
            __cxa_guard_release(&gNode_83b5fea0ClassGuard);
        }
    }
    if (requested == &gNode_83b5fea0Class) [[likely]]
        return node;
    return castNode_83b5ba10(node, requested);
}

[[gnu::noinline]] void* Node_83b7b7b0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83b7b7b0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83b7b7b0ClassGuard)) {
            gNode_83b7b7b0Class.methods = gMethodTable_84cb46d8 + 2;
            __cxa_guard_release(&gNode_83b7b7b0ClassGuard);
        }
    }
    if (requested == &gNode_83b7b7b0Class) [[likely]]
        return node;
    return castNode_8348e2e0(node, requested);
}

[[gnu::noinline]] void* Node_83bb1700::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83bb1700ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83bb1700ClassGuard)) {
            gNode_83bb1700Class.methods = gMethodTable_84cb4b58 + 2;
            __cxa_guard_release(&gNode_83bb1700ClassGuard);
        }
    }
    if (requested == &gNode_83bb1700Class) [[likely]]
        return node;
    return Node_8349ecd0::cast(node, requested);
}

[[gnu::noinline]] void* Node_83bbc520::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83bbc520ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83bbc520ClassGuard)) {
            gNode_83bbc520Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_83bbc520ClassGuard);
        }
    }
    if (requested == &gNode_83bbc520Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_83bbc7c0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83bbc7c0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83bbc7c0ClassGuard)) {
            gNode_83bbc7c0Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_83bbc7c0ClassGuard);
        }
    }
    if (requested == &gNode_83bbc7c0Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_83bbca60::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83bbca60ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83bbca60ClassGuard)) {
            gNode_83bbca60Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_83bbca60ClassGuard);
        }
    }
    if (requested == &gNode_83bbca60Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_83bc6870::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83bc6870ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83bc6870ClassGuard)) {
            gNode_83bc6870Class.methods = gMethodTable_84c9e160 + 2;
            __cxa_guard_release(&gNode_83bc6870ClassGuard);
        }
    }
    if (requested == &gNode_83bc6870Class) [[likely]]
        return node;
    return castNode_83289c00(node, requested);
}

[[gnu::noinline]] void* GameParameterTable_83bc6b70::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gGameParameterTable_83bc6b70ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gGameParameterTable_83bc6b70ClassGuard)) {
            gGameParameterTable_83bc6b70Class.methods = gMethodTable_84c9e160 + 2;
            __cxa_guard_release(&gGameParameterTable_83bc6b70ClassGuard);
        }
    }
    if (requested == &gGameParameterTable_83bc6b70Class) [[likely]]
        return node;
    return castNode_83289c00(node, requested);
}

[[gnu::noinline]] void* Node_83bc75e0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83bc75e0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83bc75e0ClassGuard)) {
            gNode_83bc75e0Class.methods = gMethodTable_84c9e160 + 2;
            __cxa_guard_release(&gNode_83bc75e0ClassGuard);
        }
    }
    if (requested == &gNode_83bc75e0Class) [[likely]]
        return node;
    return castNode_83289c00(node, requested);
}

[[gnu::noinline]] void* Node_83bd5860::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83bd5860ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83bd5860ClassGuard)) {
            gNode_83bd5860Class.methods = gMethodTable_84cda628 + 2;
            __cxa_guard_release(&gNode_83bd5860ClassGuard);
        }
    }
    if (requested == &gNode_83bd5860Class) [[likely]]
        return node;
    return castNode_83bd1f60(node, requested);
}

[[gnu::noinline]] void* Node_83bd9f20::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83bd9f20ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83bd9f20ClassGuard)) {
            gNode_83bd9f20Class.methods = gMethodTable_84cda650 + 2;
            __cxa_guard_release(&gNode_83bd9f20ClassGuard);
        }
    }
    if (requested == &gNode_83bd9f20Class) [[likely]]
        return node;
    return castNode_83bd8b50(node, requested);
}

[[gnu::noinline]] void* Node_83bde240::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83bde240ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83bde240ClassGuard)) {
            gNode_83bde240Class.methods = gMethodTable_84c9e160 + 2;
            __cxa_guard_release(&gNode_83bde240ClassGuard);
        }
    }
    if (requested == &gNode_83bde240Class) [[likely]]
        return node;
    return castNode_83289c00(node, requested);
}

[[gnu::noinline]] void* Node_83be9df0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83be9df0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83be9df0ClassGuard)) {
            gNode_83be9df0Class.methods = gMethodTable_84c9e7b0 + 2;
            __cxa_guard_release(&gNode_83be9df0ClassGuard);
        }
    }
    if (requested == &gNode_83be9df0Class) [[likely]]
        return node;
    return castNode_8321aa10(node, requested);
}

[[gnu::noinline]] void* Node_83bf8580::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83bf8580ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83bf8580ClassGuard)) {
            gNode_83bf8580Class.methods = gMethodTable_84ca3b80 + 2;
            __cxa_guard_release(&gNode_83bf8580ClassGuard);
        }
    }
    if (requested == &gNode_83bf8580Class) [[likely]]
        return node;
    return castNode_82e53e00(node, requested);
}

[[gnu::noinline]] void* Node_83bfd1d0::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83bfd1d0ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83bfd1d0ClassGuard)) {
            gNode_83bfd1d0Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_83bfd1d0ClassGuard);
        }
    }
    if (requested == &gNode_83bfd1d0Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* Node_83c19f30::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83c19f30ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83c19f30ClassGuard)) {
            gNode_83c19f30Class.methods = gMethodTable_84ca20e8 + 2;
            __cxa_guard_release(&gNode_83c19f30ClassGuard);
        }
    }
    if (requested == &gNode_83c19f30Class) [[likely]]
        return node;
    return castNode_82b7c210(node, requested);
}

[[gnu::noinline]] void* DefaultPresetParameters_83c20f00::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gDefaultPresetParameters_83c20f00ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gDefaultPresetParameters_83c20f00ClassGuard)) {
            gDefaultPresetParameters_83c20f00Class.methods = gMethodTable_84cd9940 + 2;
            __cxa_guard_release(&gDefaultPresetParameters_83c20f00ClassGuard);
        }
    }
    if (requested == &gDefaultPresetParameters_83c20f00Class) [[likely]]
        return node;
    return PresetParameters_83c215d0::cast(node, requested);
}

[[gnu::noinline]] void* Node_83c25480::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83c25480ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83c25480ClassGuard)) {
            gNode_83c25480Class.methods = gMethodTable_84ca1458 + 2;
            __cxa_guard_release(&gNode_83c25480ClassGuard);
        }
    }
    if (requested == &gNode_83c25480Class) [[likely]]
        return node;
    return CombinationDataCellBase_834b4ee0::cast(node, requested);
}

[[gnu::noinline]] void* SpStepRateCell_83c31850::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gSpStepRateCell_83c31850ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gSpStepRateCell_83c31850ClassGuard)) {
            gSpStepRateCell_83c31850Class.methods = gMethodTable_84ca1458 + 2;
            __cxa_guard_release(&gSpStepRateCell_83c31850ClassGuard);
        }
    }
    if (requested == &gSpStepRateCell_83c31850Class) [[likely]]
        return node;
    return CombinationDataCellBase_834b4ee0::cast(node, requested);
}

[[gnu::noinline]] void* Node_83c43010::cast(void* node, const ClassDescriptor* requested) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&gNode_83c43010ClassGuard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0, true, 1e-05)) {
        if (__cxa_guard_acquire(&gNode_83c43010ClassGuard)) {
            gNode_83c43010Class.methods = gMethodTable_84ca1458 + 2;
            __cxa_guard_release(&gNode_83c43010ClassGuard);
        }
    }
    if (requested == &gNode_83c43010Class) [[likely]]
        return node;
    return CombinationDataCellBase_834b4ee0::cast(node, requested);
}

}  // namespace game::cls
