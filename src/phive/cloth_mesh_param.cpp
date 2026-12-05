#include "phive/ClothMeshParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::ClothMeshParamBoneCorrectionAxisOrderValue>;
extern template class TypedParam<phive::ClothMeshParamTwistSwingAxisValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ClothMeshParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char BaseBone[] = "BaseBone";
inline constexpr char WindPreset[] = "WindPreset";
inline constexpr char BoneCorrection[] = "BoneCorrection";
inline constexpr char BoneCorrectionAxisOrder[] = "BoneCorrectionAxisOrder";
inline constexpr char Twist[] = "Twist";
inline constexpr char TwistSwingAxis[] = "TwistSwingAxis";
inline constexpr char TwistAngleCoef[] = "TwistAngleCoef";
inline constexpr char TwistMaxAngle[] = "TwistMaxAngle";
inline constexpr char KeepBoneLength[] = "KeepBoneLength";
inline constexpr char Preset[] = "Preset";
}  // namespace ClothMeshParamKeys

pp::VisitResult ClothMeshParam::vfn_19(pp::ValueVisitor& visitor) {
    namespace keys = ClothMeshParamKeys;

    if (visitor.field(keys::Name, getName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BaseBone, getBaseBone())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::WindPreset, getWindPreset())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BoneCorrection, getBoneCorrection())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::BoneCorrectionAxisOrder, getBoneCorrectionAxisOrder())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Twist, getTwist())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::TwistSwingAxis, getTwistSwingAxis())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::TwistAngleCoef, getTwistAngleCoef())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::TwistMaxAngle, getTwistMaxAngle())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::KeepBoneLength, getKeepBoneLength())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Preset, getPreset())) [[likely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
