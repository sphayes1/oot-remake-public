#include "game/param/agl/EnvObjParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) EnvObjParamKeys {
inline constexpr char Enable[] = "Enable";
inline constexpr char Name[] = "Name";
inline constexpr char Group[] = "Group";
}  // namespace EnvObjParamKeys

pp::VisitResult EnvObjParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(EnvObjParamKeys::Enable, getEnable())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(EnvObjParamKeys::Name, getName()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnvObjParamKeys::Group, getGroup()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
