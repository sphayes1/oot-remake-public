#include "game/param/phive/MultiBoneIKBoneParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) MultiBoneIKBoneParamKeys {
inline constexpr char BoneName[] = "BoneName";
inline constexpr char AngleMax[] = "AngleMax";
inline constexpr char TwistMax[] = "TwistMax";
}  // namespace MultiBoneIKBoneParamKeys

pp::VisitResult MultiBoneIKBoneParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(MultiBoneIKBoneParamKeys::BoneName, getBoneName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(MultiBoneIKBoneParamKeys::AngleMax, getAngleMax()))
        return pp::VisitResult::Stop;
    if (visitor.field(MultiBoneIKBoneParamKeys::TwistMax, getTwistMax()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
