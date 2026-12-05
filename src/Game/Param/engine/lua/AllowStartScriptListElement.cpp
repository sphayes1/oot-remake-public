#include "game/param/engine/lua/AllowStartScriptListElement.h"

namespace pp {
template <> struct ParamParent<engine::lua::AllowStartScriptListElement> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::lua {

namespace __attribute__((visibility("hidden"))) AllowStartScriptListElementKeys {
inline constexpr char FileName[] = "FileName";
}  // namespace AllowStartScriptListElementKeys

namespace __attribute__((visibility("hidden"))) AllowStartScriptListElementDefaults {
extern const sead::SafeString FileName;
}  // namespace AllowStartScriptListElementDefaults

pp::VisitResult AllowStartScriptListElement::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<AllowStartScriptListElement>(this, AllowStartScriptListElementKeys::FileName, mFileName,
            &AllowStartScriptListElement::mFileNameOverride, 0, AllowStartScriptListElementDefaults::FileName))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::lua
