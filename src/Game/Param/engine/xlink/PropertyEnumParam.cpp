#include "game/param/engine/xlink/PropertyEnumParam.h"

namespace pp {
template <> struct ParamParent<engine::xlink::PropertyEnumParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace engine::xlink {

namespace __attribute__((visibility("hidden"))) PropertyEnumParamKeys {
inline constexpr char IsCreateEntriesInRuntime[] = "IsCreateEntriesInRuntime";
inline constexpr char IsSpecifyEnumValue[] = "IsSpecifyEnumValue";
}  // namespace PropertyEnumParamKeys

namespace __attribute__((visibility("hidden"))) PropertyEnumParamDefaults {
extern const bool IsCreateEntriesInRuntime;  // retail default: false (@ 0x83f91690)
extern const bool IsSpecifyEnumValue;  // retail default: false (@ 0x83f91691)
}  // namespace PropertyEnumParamDefaults

pp::VisitResult PropertyEnumParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<PropertyEnumParam>(this, PropertyEnumParamKeys::IsCreateEntriesInRuntime, mIsCreateEntriesInRuntime,
            &PropertyEnumParam::mIsCreateEntriesInRuntimeOverride, 0, PropertyEnumParamDefaults::IsCreateEntriesInRuntime))
        return pp::VisitResult::Stop;
    if (visitor.field<PropertyEnumParam>(this, PropertyEnumParamKeys::IsSpecifyEnumValue, mIsSpecifyEnumValue,
            &PropertyEnumParam::mIsSpecifyEnumValueOverride, 1, PropertyEnumParamDefaults::IsSpecifyEnumValue))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::xlink
