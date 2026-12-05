#include "game/param/phive/HelperBonePoseDriverParam.h"

namespace pp {
template <> struct ParamParent<phive::HelperBonePoseDriverParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) HelperBonePoseDriverParamKeys {
inline constexpr char BoneNameId[] = "BoneNameId";
inline constexpr char BaseTranslate[] = "BaseTranslate";
inline constexpr char AimAxis[] = "AimAxis";
inline constexpr char UpAxis[] = "UpAxis";
inline constexpr char BaseBoneNameId[] = "BaseBoneNameId";
}  // namespace HelperBonePoseDriverParamKeys

namespace __attribute__((visibility("hidden"))) HelperBonePoseDriverParamDefaults {
extern const int BoneNameId;  // retail default: -1 (@ 0x83f8a71c)
extern const sead::Vector3f BaseTranslate;
extern const sead::Vector3f AimAxis;
extern const sead::Vector3f UpAxis;
extern const int BaseBoneNameId;  // retail default: -1 (@ 0x83f8a744)
}  // namespace HelperBonePoseDriverParamDefaults

pp::VisitResult HelperBonePoseDriverParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, HelperBonePoseDriverParamKeys::Key, m##Key, &HelperBonePoseDriverParam::m##Key##Override, \
                             Index, HelperBonePoseDriverParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(HelperBonePoseDriverParam, BoneNameId, 0);
    VISIT_FIELD(HelperBonePoseDriverParam, BaseTranslate, 1);
    VISIT_FIELD(HelperBonePoseDriverParam, AimAxis, 3);
    VISIT_FIELD(HelperBonePoseDriverParam, UpAxis, 4);
    VISIT_FIELD(HelperBonePoseDriverParam, BaseBoneNameId, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
