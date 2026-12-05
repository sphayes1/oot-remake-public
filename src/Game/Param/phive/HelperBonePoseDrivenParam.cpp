#include "game/param/phive/HelperBonePoseDrivenParam.h"

namespace pp {
template <> struct ParamParent<phive::HelperBonePoseDrivenParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) HelperBonePoseDrivenParamKeys {
inline constexpr char BoneNameId[] = "BoneNameId";
inline constexpr char BoneName[] = "BoneName";
inline constexpr char BaseTranslate[] = "BaseTranslate";
inline constexpr char AimAxis[] = "AimAxis";
inline constexpr char UpAxis[] = "UpAxis";
inline constexpr char UseRotatedTranslate[] = "UseRotatedTranslate";
inline constexpr char BaseBoneNameId[] = "BaseBoneNameId";
}  // namespace HelperBonePoseDrivenParamKeys

namespace __attribute__((visibility("hidden"))) HelperBonePoseDrivenParamDefaults {
extern const int BoneNameId;  // retail default: -1 (@ 0x83f8a6ec)
extern const sead::SafeString BoneName;
extern const sead::Vector3f BaseTranslate;
extern const sead::Vector3f AimAxis;
extern const sead::Vector3f UpAxis;
extern const bool UseRotatedTranslate;  // retail default: false (@ 0x83f8a714)
extern const int BaseBoneNameId;  // retail default: -1 (@ 0x83f8a718)
}  // namespace HelperBonePoseDrivenParamDefaults

pp::VisitResult HelperBonePoseDrivenParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, HelperBonePoseDrivenParamKeys::Key, m##Key, &HelperBonePoseDrivenParam::m##Key##Override, \
                             Index, HelperBonePoseDrivenParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(HelperBonePoseDrivenParam, BoneNameId, 0);
    VISIT_FIELD(HelperBonePoseDrivenParam, BoneName, 1);
    VISIT_FIELD(HelperBonePoseDrivenParam, BaseTranslate, 2);
    VISIT_FIELD(HelperBonePoseDrivenParam, AimAxis, 4);
    VISIT_FIELD(HelperBonePoseDrivenParam, UpAxis, 5);
    VISIT_FIELD(HelperBonePoseDrivenParam, UseRotatedTranslate, 6);
    VISIT_FIELD(HelperBonePoseDrivenParam, BaseBoneNameId, 7);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
