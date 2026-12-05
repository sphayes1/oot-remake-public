#include "game/param/component/CustomDebugObjectParam.h"

namespace pp {
template <> struct ParamParent<game::component::CustomDebugObjectParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) CustomDebugObjectParamKeys {
inline constexpr char ClassName[] = "ClassName";
inline constexpr char DisplayName[] = "DisplayName";
}  // namespace CustomDebugObjectParamKeys

namespace __attribute__((visibility("hidden"))) CustomDebugObjectParamDefaults {
extern const sead::SafeString ClassName;
extern const sead::SafeString DisplayName;
}  // namespace CustomDebugObjectParamDefaults

pp::VisitResult CustomDebugObjectParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<CustomDebugObjectParam>(this, CustomDebugObjectParamKeys::ClassName, mClassName,
            &CustomDebugObjectParam::mClassNameOverride, 0, CustomDebugObjectParamDefaults::ClassName))
        return pp::VisitResult::Stop;
    if (visitor.field<CustomDebugObjectParam>(this, CustomDebugObjectParamKeys::DisplayName, mDisplayName,
            &CustomDebugObjectParam::mDisplayNameOverride, 1, CustomDebugObjectParamDefaults::DisplayName))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
