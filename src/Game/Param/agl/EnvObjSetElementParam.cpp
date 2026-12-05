#include "game/param/agl/EnvObjSetElementParam.h"

namespace pp {
template <> struct ParamParent<agl::EnvObjSetElementParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) EnvObjSetElementParamKeys {
inline constexpr char Name[] = "Name";
}  // namespace EnvObjSetElementParamKeys

namespace __attribute__((visibility("hidden"))) EnvObjSetElementParamDefaults {
extern const sead::SafeString Name;
}  // namespace EnvObjSetElementParamDefaults

pp::VisitResult EnvObjSetElementParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<EnvObjSetElementParam>(this, EnvObjSetElementParamKeys::Name, mName,
            &EnvObjSetElementParam::mNameOverride, 0, EnvObjSetElementParamDefaults::Name))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
