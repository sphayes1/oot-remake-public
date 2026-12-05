#include "game/param/phive/HandIKModeParam.h"

namespace pp {
template <> struct ParamParent<phive::HandIKModeParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) HandIKModeParamKeys {
inline constexpr char ModeName[] = "ModeName";
inline constexpr char UseEachSettings[] = "UseEachSettings";
inline constexpr char CommonSettings[] = "CommonSettings";
inline constexpr char UseEachTime[] = "UseEachTime";
inline constexpr char ActivateTime[] = "ActivateTime";
inline constexpr char DeactivateTime[] = "DeactivateTime";
}  // namespace HandIKModeParamKeys

namespace __attribute__((visibility("hidden"))) HandIKModeParamDefaults {
extern const sead::SafeString ModeName;
extern const bool UseEachSettings;  // retail default: false (@ 0x83f8a4f8)
extern const sead::SafeString CommonSettings;
extern const bool UseEachTime;  // retail default: false (@ 0x83f8a4f9)
extern const float ActivateTime;  // retail default: 0.5f (@ 0x83f8a4fc)
extern const float DeactivateTime;  // retail default: 0.0f (@ 0x83f8a500)
}  // namespace HandIKModeParamDefaults

pp::VisitResult HandIKModeParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, HandIKModeParamKeys::Key, m##Key, &HandIKModeParam::m##Key##Override, \
                             Index, HandIKModeParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(HandIKModeParam, ModeName, 0);
    VISIT_FIELD(HandIKModeParam, UseEachSettings, 1);
    VISIT_FIELD(HandIKModeParam, CommonSettings, 3);
    VISIT_FIELD(HandIKModeParam, UseEachTime, 4);
    VISIT_FIELD(HandIKModeParam, ActivateTime, 7);
    VISIT_FIELD(HandIKModeParam, DeactivateTime, 8);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
