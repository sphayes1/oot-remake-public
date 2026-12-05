#include "game/param/phive/HelperBoneOutputParam.h"

namespace pp {
template <> struct ParamParent<phive::HelperBoneOutputParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) HelperBoneOutputParamKeys {
inline constexpr char ClampMin[] = "ClampMin";
inline constexpr char ClampMax[] = "ClampMax";
inline constexpr char MinValue[] = "MinValue";
inline constexpr char MaxValue[] = "MaxValue";
inline constexpr char StaticValue[] = "StaticValue";
}  // namespace HelperBoneOutputParamKeys

namespace __attribute__((visibility("hidden"))) HelperBoneOutputParamDefaults {
extern const bool ClampMin;  // retail default: false (@ 0x83f8a6d4)
extern const bool ClampMax;  // retail default: false (@ 0x83f8a6d5)
extern const float MinValue;  // retail default: 0.0f (@ 0x83f8a6d8)
extern const float MaxValue;  // retail default: 0.0f (@ 0x83f8a6dc)
extern const float StaticValue;  // retail default: 0.0f (@ 0x83f8a6e0)
}  // namespace HelperBoneOutputParamDefaults

pp::VisitResult HelperBoneOutputParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, HelperBoneOutputParamKeys::Key, m##Key, &HelperBoneOutputParam::m##Key##Override, \
                             Index, HelperBoneOutputParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(HelperBoneOutputParam, ClampMin, 1);
    VISIT_FIELD(HelperBoneOutputParam, ClampMax, 2);
    VISIT_FIELD(HelperBoneOutputParam, MinValue, 3);
    VISIT_FIELD(HelperBoneOutputParam, MaxValue, 4);
    VISIT_FIELD(HelperBoneOutputParam, StaticValue, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
