#include "game/param/engine/ecsharp/AllowStartCSharpListElement.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::ecsharp {

namespace __attribute__((visibility("hidden"))) AllowStartCSharpListElementKeys {
inline constexpr char FileName[] = "FileName";
}  // namespace AllowStartCSharpListElementKeys

pp::VisitResult AllowStartCSharpListElement::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(AllowStartCSharpListElementKeys::FileName, getFileName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::ecsharp
