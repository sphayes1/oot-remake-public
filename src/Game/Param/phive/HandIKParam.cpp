#include "game/param/phive/HandIKParam.h"

namespace pp {
template <> struct ParamParent<phive::HandIKParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) HandIKParamKeys {
inline constexpr char GroundPositionLerpFacror[] = "GroundPositionLerpFacror";
inline constexpr char GroundNormalLerpFacror[] = "GroundNormalLerpFacror";
inline constexpr char DefaultOn[] = "DefaultOn";
inline constexpr char EnableTwoBoneIK[] = "EnableTwoBoneIK";
inline constexpr char EnableMultiBoneIK[] = "EnableMultiBoneIK";
inline constexpr char OverrideSelfBoneTargetOffset[] = "OverrideSelfBoneTargetOffset";
}  // namespace HandIKParamKeys

namespace __attribute__((visibility("hidden"))) HandIKParamDefaults {
extern const float GroundPositionLerpFacror;  // retail default: 0.5f (@ 0x83f8a514)
extern const float GroundNormalLerpFacror;  // retail default: 0.5f (@ 0x83f8a518)
extern const bool DefaultOn;  // retail default: false (@ 0x83f8a51c)
extern const bool EnableTwoBoneIK;  // retail default: true (@ 0x83f8a51d)
extern const bool EnableMultiBoneIK;  // retail default: false (@ 0x83f8a51e)
extern const bool OverrideSelfBoneTargetOffset;  // retail default: false (@ 0x83f8a51f)
}  // namespace HandIKParamDefaults

pp::VisitResult HandIKParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, HandIKParamKeys::Key, m##Key, &HandIKParam::m##Key##Override, \
                             Index, HandIKParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(HandIKParam, GroundPositionLerpFacror, 2);
    VISIT_FIELD(HandIKParam, GroundNormalLerpFacror, 3);
    VISIT_FIELD(HandIKParam, DefaultOn, 5);
    VISIT_FIELD(HandIKParam, EnableTwoBoneIK, 6);
    VISIT_FIELD(HandIKParam, EnableMultiBoneIK, 7);
    VISIT_FIELD(HandIKParam, OverrideSelfBoneTargetOffset, 8);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
