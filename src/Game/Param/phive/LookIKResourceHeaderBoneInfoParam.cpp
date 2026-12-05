#include "game/param/phive/LookIKResourceHeaderBoneInfoParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<phive::LookIKResourceHeaderBoneInfoParamBoneAttributeValue>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LookIKResourceHeaderBoneInfoParamKeys {
inline constexpr char BoneName[] = "BoneName";
inline constexpr char BoneAttribute[] = "BoneAttribute";
}  // namespace LookIKResourceHeaderBoneInfoParamKeys

pp::VisitResult LookIKResourceHeaderBoneInfoParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(LookIKResourceHeaderBoneInfoParamKeys::BoneName, getBoneName()))
        return pp::VisitResult::Stop;
    if (visitor.field(LookIKResourceHeaderBoneInfoParamKeys::BoneAttribute, getBoneAttribute()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
