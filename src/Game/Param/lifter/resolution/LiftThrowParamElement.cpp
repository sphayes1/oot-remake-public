#include "game/param/lifter/LiftThrowParamElement.h"

namespace pp {
extern template class TypedParam<game::lifter::LiftThrowParamElementHandTypeValue>;
extern template class TypedParam<game::lifter::LiftThrowParamElementBindTypeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<game::lifter::LiftThrowParamElementHoldTypeValue>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::lifter::LiftThrowParamElementThrowMovementTypeValue>;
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

pp::VisitResult LiftThrowParamElement::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(LiftThrowParamElementKeys::HandType, getHandType()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftThrowParamElementKeys::BindType, getBindType())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LiftThrowParamElementKeys::ModelBindBindType, getModelBindBindType()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftThrowParamElementKeys::BindBoneName, getBindBoneName()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftThrowParamElementKeys::BindTransOffset, getBindTransOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftThrowParamElementKeys::BindRotateOffsetDegree, getBindRotateOffsetDegree()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftThrowParamElementKeys::PrioritizeLiftablePositionKey, getPrioritizeLiftablePositionKey()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftThrowParamElementKeys::HoldType, getHoldType()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftThrowParamElementKeys::IsValidBoneScaleSync, getIsValidBoneScaleSync()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftThrowParamElementKeys::IsIgnoreNPC, getIsIgnoreNPC()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftThrowParamElementKeys::IsIgnoreEnemy, getIsIgnoreEnemy()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftThrowParamElementKeys::PermitContinueSetupLong, getPermitContinueSetupLong()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftThrowParamElementKeys::IsIgnoreObjectOnPrepareLifted, getIsIgnoreObjectOnPrepareLifted()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftThrowParamElementKeys::IsIgnoreBombOnPrepareLifted, getIsIgnoreBombOnPrepareLifted()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftThrowParamElementKeys::ChaseBindPosSpeedMps, getChaseBindPosSpeedMps()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftThrowParamElementKeys::IsEnableFallByExternalFactor, getIsEnableFallByExternalFactor()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftThrowParamElementKeys::ThrowMovementType, getThrowMovementType()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftThrowParamElementKeys::LanchAngleDegree, getLanchAngleDegree()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftThrowParamElementKeys::MaxSpeedMps, getMaxSpeedMps()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftThrowParamElementKeys::ImpulseBasedThrowSpeedYMps, getImpulseBasedThrowSpeedYMps()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftThrowParamElementKeys::ImpulseBasedThrowSpdForwardMps, getImpulseBasedThrowSpdForwardMps()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftThrowParamElementKeys::IsEmitNoise, getIsEmitNoise()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftThrowParamElementKeys::FallVelocityMps, getFallVelocityMps()))
        return pp::VisitResult::Stop;
    if (visitor.field(LiftThrowParamElementKeys::IgnoreLiftableOnThrownFrame, getIgnoreLiftableOnThrownFrame()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::lifter
