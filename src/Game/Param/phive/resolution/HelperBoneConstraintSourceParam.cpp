#include "game/param/phive/HelperBoneConstraintSourceParam.h"

namespace pp {
extern template class TypedParam<int>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) HelperBoneConstraintSourceParamKeys {
inline constexpr char BoneNameId[] = "BoneNameId";
inline constexpr char Weight[] = "Weight";
inline constexpr char TranslateOffset[] = "TranslateOffset";
}  // namespace HelperBoneConstraintSourceParamKeys

pp::VisitResult HelperBoneConstraintSourceParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(HelperBoneConstraintSourceParamKeys::BoneNameId, getBoneNameId())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(HelperBoneConstraintSourceParamKeys::Weight, getWeight()))
        return pp::VisitResult::Stop;
    if (visitor.field(HelperBoneConstraintSourceParamKeys::TranslateOffset, getTranslateOffset()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
