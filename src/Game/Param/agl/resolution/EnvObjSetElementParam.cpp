#include "game/param/agl/EnvObjSetElementParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) EnvObjSetElementParamKeys {
inline constexpr char Name[] = "Name";
}  // namespace EnvObjSetElementParamKeys

pp::VisitResult EnvObjSetElementParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(EnvObjSetElementParamKeys::Name, getName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
