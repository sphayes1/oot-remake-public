#include "game/param/phive/MultiBoneIKBoneParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<phive::MultiBoneIKBoneParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) MultiBoneIKBoneParamKeys {
inline constexpr char BoneName[] = "BoneName";
inline constexpr char AngleMax[] = "AngleMax";
inline constexpr char TwistMax[] = "TwistMax";
}  // namespace MultiBoneIKBoneParamKeys

namespace __attribute__((visibility("hidden"))) MultiBoneIKBoneParamDefaults {
extern const sead::SafeString BoneName;
extern const float AngleMax;  // retail default: 90.0f (@ 0x83f8ab80)
extern const float TwistMax;  // retail default: 0.0f (@ 0x83f8ab84)
}  // namespace MultiBoneIKBoneParamDefaults

pp::VisitResult MultiBoneIKBoneParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, MultiBoneIKBoneParamKeys::Key, m##Key, &MultiBoneIKBoneParam::m##Key##Override, \
                             Index, MultiBoneIKBoneParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(MultiBoneIKBoneParam, BoneName, 0);
    VISIT_FIELD(MultiBoneIKBoneParam, AngleMax, 1);
    VISIT_FIELD(MultiBoneIKBoneParam, TwistMax, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
