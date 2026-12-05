#include "game/param/alto/Scenery.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace alto {

namespace __attribute__((visibility("hidden"))) SceneryKeys {
inline constexpr char Label[] = "Label";
inline constexpr char Interior[] = "Interior";
}  // namespace SceneryKeys

pp::VisitResult Scenery::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(SceneryKeys::Label, getLabel())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(SceneryKeys::Interior, getInterior()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace alto
