#include "game/param/phive/FootIKRayCastParam.h"

namespace pp {
template <> struct ParamParent<phive::FootIKRayCastParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) FootIKRayCastParamKeys {
inline constexpr char Dir[] = "Dir";
inline constexpr char PosOffset[] = "PosOffset";
inline constexpr char MirrorX[] = "MirrorX";
inline constexpr char MirrorZ[] = "MirrorZ";
inline constexpr char UseDynamicOffset[] = "UseDynamicOffset";
}  // namespace FootIKRayCastParamKeys

namespace __attribute__((visibility("hidden"))) FootIKRayCastParamDefaults {
extern const sead::Vector3f Dir;
extern const sead::Vector3f PosOffset;
extern const bool MirrorX;  // retail default: false (@ 0x83f88a40)
extern const bool MirrorZ;  // retail default: false (@ 0x83f88a41)
extern const bool UseDynamicOffset;  // retail default: false (@ 0x83f88a42)
}  // namespace FootIKRayCastParamDefaults

pp::VisitResult FootIKRayCastParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, FootIKRayCastParamKeys::Key, m##Key, &FootIKRayCastParam::m##Key##Override, \
                             Index, FootIKRayCastParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(FootIKRayCastParam, Dir, 0);
    VISIT_FIELD(FootIKRayCastParam, PosOffset, 1);
    VISIT_FIELD(FootIKRayCastParam, MirrorX, 2);
    VISIT_FIELD(FootIKRayCastParam, MirrorZ, 3);
    VISIT_FIELD(FootIKRayCastParam, UseDynamicOffset, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
