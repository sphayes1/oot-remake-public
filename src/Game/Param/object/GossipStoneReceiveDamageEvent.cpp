#include "game/param/object/GossipStoneReceiveDamageEvent.h"

namespace pp {
template <> struct ParamParent<game::object::GossipStoneReceiveDamageEvent> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) GossipStoneReceiveDamageEventKeys {
inline constexpr char Sword[] = "Sword";
}  // namespace GossipStoneReceiveDamageEventKeys

namespace __attribute__((visibility("hidden"))) GossipStoneReceiveDamageEventDefaults {
extern const sead::SafeString Sword;
}  // namespace GossipStoneReceiveDamageEventDefaults

pp::VisitResult GossipStoneReceiveDamageEvent::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<GossipStoneReceiveDamageEvent>(this, GossipStoneReceiveDamageEventKeys::Sword, mSword,
            &GossipStoneReceiveDamageEvent::mSwordOverride, 0, GossipStoneReceiveDamageEventDefaults::Sword))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object
