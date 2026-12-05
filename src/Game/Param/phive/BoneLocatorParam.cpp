#include "game/param/phive/BoneLocatorParam.h"

namespace phive { class LocatorParamBase; }

namespace pp {
template <> struct ParamParent<phive::BoneLocatorParam> { using Type = phive::LocatorParamBase; };
extern template class ParamClassInfo<phive::LocatorParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) BoneLocatorParamKeys {
inline constexpr char UseModelRoot[] = "UseModelRoot";
inline constexpr char BoneName[] = "BoneName";
inline constexpr char OffsetTranslation[] = "OffsetTranslation";
inline constexpr char OffsetRotation[] = "OffsetRotation";
}  // namespace BoneLocatorParamKeys

namespace __attribute__((visibility("hidden"))) BoneLocatorParamDefaults {
extern const bool UseModelRoot;  // retail default: false (@ 0x83f8a29c)
extern const sead::SafeString BoneName;
extern const sead::Vector3f OffsetTranslation;
extern const sead::Vector3f OffsetRotation;
}  // namespace BoneLocatorParamDefaults

pp::VisitResult BoneLocatorParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, BoneLocatorParamKeys::Key, m##Key, &BoneLocatorParam::m##Key##Override, \
                             Index, BoneLocatorParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(BoneLocatorParam, UseModelRoot, 0);
    VISIT_FIELD(BoneLocatorParam, BoneName, 1);
    VISIT_FIELD(BoneLocatorParam, OffsetTranslation, 2);
    VISIT_FIELD(BoneLocatorParam, OffsetRotation, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
