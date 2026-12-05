#include "game/param/phive/BoneRotateInertialBase.h"

namespace pp {
extern template class TypedParam<phive::BoneRotateInertialBaseBaseSpaceValue>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<bool>;
extern template class TypedParam<phive::BoneRotateInertialBaseUpAxisValue>;
extern template class TypedParam<phive::BoneRotateInertialBaseBoneLengthCalcModeValue>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) BoneRotateInertialBaseKeys {
inline constexpr char BaseSpace[] = "BaseSpace";
inline constexpr char Stiffness[] = "Stiffness";
inline constexpr char Damping[] = "Damping";
inline constexpr char AngleDiffMax[] = "AngleDiffMax";
inline constexpr char SpeedMax[] = "SpeedMax";
inline constexpr char AngleToTargetMax[] = "AngleToTargetMax";
inline constexpr char RotThreshold[] = "RotThreshold";
inline constexpr char UseTrans[] = "UseTrans";
inline constexpr char UseActorTrans[] = "UseActorTrans";
inline constexpr char TransRate[] = "TransRate";
inline constexpr char TransThreshold[] = "TransThreshold";
inline constexpr char UpAxis[] = "UpAxis";
inline constexpr char FlipUpAxisIfRightBone[] = "FlipUpAxisIfRightBone";
inline constexpr char BoneLengthCalcMode[] = "BoneLengthCalcMode";
inline constexpr char FixedBoneLength[] = "FixedBoneLength";
inline constexpr char BoneTransOffset[] = "BoneTransOffset";
inline constexpr char InertiaWhenDeceleration[] = "InertiaWhenDeceleration";
inline constexpr char EnableInWaterDamping[] = "EnableInWaterDamping";
inline constexpr char WaterDamping[] = "WaterDamping";
inline constexpr char InWaterRadius[] = "InWaterRadius";
}  // namespace BoneRotateInertialBaseKeys

pp::VisitResult BoneRotateInertialBase::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) != pp::VisitResult::Continue) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(BoneRotateInertialBaseKeys::BaseSpace, getBaseSpace()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialBaseKeys::Stiffness, getStiffness()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialBaseKeys::Damping, getDamping()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialBaseKeys::AngleDiffMax, getAngleDiffMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialBaseKeys::SpeedMax, getSpeedMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialBaseKeys::AngleToTargetMax, getAngleToTargetMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialBaseKeys::RotThreshold, getRotThreshold()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialBaseKeys::UseTrans, getUseTrans()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialBaseKeys::UseActorTrans, getUseActorTrans()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialBaseKeys::TransRate, getTransRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialBaseKeys::TransThreshold, getTransThreshold()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialBaseKeys::UpAxis, getUpAxis()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialBaseKeys::FlipUpAxisIfRightBone, getFlipUpAxisIfRightBone()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialBaseKeys::BoneLengthCalcMode, getBoneLengthCalcMode()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialBaseKeys::FixedBoneLength, getFixedBoneLength()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialBaseKeys::BoneTransOffset, getBoneTransOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialBaseKeys::InertiaWhenDeceleration, getInertiaWhenDeceleration()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialBaseKeys::EnableInWaterDamping, getEnableInWaterDamping()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialBaseKeys::WaterDamping, getWaterDamping()))
        return pp::VisitResult::Stop;
    if (visitor.field(BoneRotateInertialBaseKeys::InWaterRadius, getInWaterRadius()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
