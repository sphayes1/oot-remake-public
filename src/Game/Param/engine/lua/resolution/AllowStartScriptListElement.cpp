#include "game/param/engine/lua/AllowStartScriptListElement.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::lua {

namespace __attribute__((visibility("hidden"))) AllowStartScriptListElementKeys {
inline constexpr char FileName[] = "FileName";
}  // namespace AllowStartScriptListElementKeys

pp::VisitResult AllowStartScriptListElement::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(AllowStartScriptListElementKeys::FileName, getFileName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::lua
