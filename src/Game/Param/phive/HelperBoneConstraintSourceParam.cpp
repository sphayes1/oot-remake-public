#include "game/param/phive/HelperBoneConstraintSourceParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<phive::HelperBoneConstraintSourceParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) HelperBoneConstraintSourceParamKeys {
inline constexpr char BoneNameId[] = "BoneNameId";
inline constexpr char Weight[] = "Weight";
inline constexpr char TranslateOffset[] = "TranslateOffset";
}  // namespace HelperBoneConstraintSourceParamKeys

namespace __attribute__((visibility("hidden"))) HelperBoneConstraintSourceParamDefaults {
extern const int BoneNameId;  // retail default: -1 (@ 0x83f8a6c0)
extern const float Weight;  // retail default: 1.0f (@ 0x83f8a6c4)
extern const sead::Vector3f TranslateOffset;
}  // namespace HelperBoneConstraintSourceParamDefaults

pp::VisitResult HelperBoneConstraintSourceParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, HelperBoneConstraintSourceParamKeys::Key, m##Key, &HelperBoneConstraintSourceParam::m##Key##Override, \
                             Index, HelperBoneConstraintSourceParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(HelperBoneConstraintSourceParam, BoneNameId, 0);
    VISIT_FIELD(HelperBoneConstraintSourceParam, Weight, 1);
    VISIT_FIELD(HelperBoneConstraintSourceParam, TranslateOffset, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
