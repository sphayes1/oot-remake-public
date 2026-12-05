#include "game/param/lifter/LiftThrowParamElement.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::lifter::LiftThrowParamElement> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::lifter::LiftThrowParamElementBindTypeValue>;
extern template class TypedParam<game::lifter::LiftThrowParamElementHandTypeValue>;
extern template class TypedParam<game::lifter::LiftThrowParamElementHoldTypeValue>;
extern template class TypedParam<game::lifter::LiftThrowParamElementThrowMovementTypeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::lifter {

namespace __attribute__((visibility("hidden"))) LiftThrowParamElementKeys {
inline constexpr char HandType[] = "HandType";
inline constexpr char BindType[] = "BindType";
inline constexpr char ModelBindBindType[] = "ModelBindBindType";
inline constexpr char BindBoneName[] = "BindBoneName";
inline constexpr char BindTransOffset[] = "BindTransOffset";
inline constexpr char BindRotateOffsetDegree[] = "BindRotateOffsetDegree";
inline constexpr char PrioritizeLiftablePositionKey[] = "PrioritizeLiftablePositionKey";
inline constexpr char HoldType[] = "HoldType";
inline constexpr char IsValidBoneScaleSync[] = "IsValidBoneScaleSync";
inline constexpr char IsIgnoreNPC[] = "IsIgnoreNPC";
inline constexpr char IsIgnoreEnemy[] = "IsIgnoreEnemy";
inline constexpr char PermitContinueSetupLong[] = "PermitContinueSetupLong";
inline constexpr char IsIgnoreObjectOnPrepareLifted[] = "IsIgnoreObjectOnPrepareLifted";
inline constexpr char IsIgnoreBombOnPrepareLifted[] = "IsIgnoreBombOnPrepareLifted";
inline constexpr char ChaseBindPosSpeedMps[] = "ChaseBindPosSpeedMps";
inline constexpr char IsEnableFallByExternalFactor[] = "IsEnableFallByExternalFactor";
inline constexpr char ThrowMovementType[] = "ThrowMovementType";
inline constexpr char LanchAngleDegree[] = "LanchAngleDegree";
inline constexpr char MaxSpeedMps[] = "MaxSpeedMps";
inline constexpr char ImpulseBasedThrowSpeedYMps[] = "ImpulseBasedThrowSpeedYMps";
inline constexpr char ImpulseBasedThrowSpdForwardMps[] = "ImpulseBasedThrowSpdForwardMps";
inline constexpr char IsEmitNoise[] = "IsEmitNoise";
inline constexpr char FallVelocityMps[] = "FallVelocityMps";
inline constexpr char IgnoreLiftableOnThrownFrame[] = "IgnoreLiftableOnThrownFrame";
}  // namespace LiftThrowParamElementKeys

namespace __attribute__((visibility("hidden"))) LiftThrowParamElementDefaults {
extern const LiftThrowParamElementHandTypeValue HandType;
extern const LiftThrowParamElementBindTypeValue BindType;
extern const sead::SafeString ModelBindBindType;
extern const sead::SafeString BindBoneName;
extern const sead::Vector3f BindTransOffset;
extern const sead::Vector3f BindRotateOffsetDegree;
extern const sead::SafeString PrioritizeLiftablePositionKey;
extern const LiftThrowParamElementHoldTypeValue HoldType;
extern const bool IsValidBoneScaleSync;  // retail default: false (@ 0x83f1f58c)
extern const bool IsIgnoreNPC;  // retail default: false (@ 0x83f1f58d)
extern const bool IsIgnoreEnemy;  // retail default: false (@ 0x83f1f58e)
extern const bool PermitContinueSetupLong;  // retail default: false (@ 0x83f1f58f)
extern const bool IsIgnoreObjectOnPrepareLifted;  // retail default: false (@ 0x83f1f590)
extern const bool IsIgnoreBombOnPrepareLifted;  // retail default: false (@ 0x83f1f591)
extern const float ChaseBindPosSpeedMps;  // retail default: 10.0f (@ 0x83f1f594)
extern const bool IsEnableFallByExternalFactor;  // retail default: false (@ 0x83f1f598)
extern const LiftThrowParamElementThrowMovementTypeValue ThrowMovementType;
extern const float LanchAngleDegree;  // retail default: 30.0f (@ 0x83f1f5a0)
extern const float MaxSpeedMps;  // retail default: 30.0f (@ 0x83f1f5a4)
extern const float ImpulseBasedThrowSpeedYMps;  // retail default: 1.0f (@ 0x83f1f5a8)
extern const float ImpulseBasedThrowSpdForwardMps;  // retail default: 1.0f (@ 0x83f1f5ac)
extern const bool IsEmitNoise;  // retail default: false (@ 0x83f1f5b0)
extern const sead::Vector3f FallVelocityMps;
extern const float IgnoreLiftableOnThrownFrame;  // retail default: 6.0f (@ 0x83f1f5c0)
}  // namespace LiftThrowParamElementDefaults

pp::VisitResult LiftThrowParamElement::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, LiftThrowParamElementKeys::Key, m##Key, &LiftThrowParamElement::m##Key##Override, \
                             Index, LiftThrowParamElementDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(LiftThrowParamElement, HandType, 0);
    VISIT_FIELD(LiftThrowParamElement, BindType, 1);
    VISIT_FIELD(LiftThrowParamElement, ModelBindBindType, 2);
    VISIT_FIELD(LiftThrowParamElement, BindBoneName, 3);
    VISIT_FIELD(LiftThrowParamElement, BindTransOffset, 4);
    VISIT_FIELD(LiftThrowParamElement, BindRotateOffsetDegree, 5);
    VISIT_FIELD(LiftThrowParamElement, PrioritizeLiftablePositionKey, 6);
    VISIT_FIELD(LiftThrowParamElement, HoldType, 7);
    VISIT_FIELD(LiftThrowParamElement, IsValidBoneScaleSync, 8);
    VISIT_FIELD(LiftThrowParamElement, IsIgnoreNPC, 9);
    VISIT_FIELD(LiftThrowParamElement, IsIgnoreEnemy, 10);
    VISIT_FIELD(LiftThrowParamElement, PermitContinueSetupLong, 11);
    VISIT_FIELD(LiftThrowParamElement, IsIgnoreObjectOnPrepareLifted, 12);
    VISIT_FIELD(LiftThrowParamElement, IsIgnoreBombOnPrepareLifted, 13);
    VISIT_FIELD(LiftThrowParamElement, ChaseBindPosSpeedMps, 14);
    VISIT_FIELD(LiftThrowParamElement, IsEnableFallByExternalFactor, 15);
    VISIT_FIELD(LiftThrowParamElement, ThrowMovementType, 16);
    VISIT_FIELD(LiftThrowParamElement, LanchAngleDegree, 17);
    VISIT_FIELD(LiftThrowParamElement, MaxSpeedMps, 18);
    VISIT_FIELD(LiftThrowParamElement, ImpulseBasedThrowSpeedYMps, 19);
    VISIT_FIELD(LiftThrowParamElement, ImpulseBasedThrowSpdForwardMps, 20);
    VISIT_FIELD(LiftThrowParamElement, IsEmitNoise, 21);
    VISIT_FIELD(LiftThrowParamElement, FallVelocityMps, 22);
    VISIT_FIELD(LiftThrowParamElement, IgnoreLiftableOnThrownFrame, 23);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::lifter
