#include "game/param/sound/BgmPropertyName.h"

namespace pp {
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) BgmPropertyNameKeys {
inline constexpr char NameHash[] = "NameHash";
}  // namespace BgmPropertyNameKeys

pp::VisitResult BgmPropertyName::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(BgmPropertyNameKeys::NameHash, getNameHash()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
