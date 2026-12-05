#include "game/param/sound/GameDataSequenceRangeBgmProperty.h"

namespace pp {
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) GameDataSequenceRangeBgmPropertyKeys {
inline constexpr char PropertyNameHash[] = "PropertyNameHash";
}  // namespace GameDataSequenceRangeBgmPropertyKeys

pp::VisitResult GameDataSequenceRangeBgmProperty::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(GameDataSequenceRangeBgmPropertyKeys::PropertyNameHash, getPropertyNameHash()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
