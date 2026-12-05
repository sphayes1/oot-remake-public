#include "game/param/engine/reaction/PropertyElementParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace engine::reaction {

namespace __attribute__((visibility("hidden"))) PropertyElementParamKeys {
inline constexpr char Name[] = "Name";
inline constexpr char NameHash[] = "NameHash";
}  // namespace PropertyElementParamKeys

pp::VisitResult PropertyElementParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(PropertyElementParamKeys::Name, getName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(PropertyElementParamKeys::NameHash, getNameHash()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::reaction
