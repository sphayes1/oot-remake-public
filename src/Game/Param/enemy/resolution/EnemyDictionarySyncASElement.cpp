#include "game/param/enemy/EnemyDictionarySyncASElement.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) EnemyDictionarySyncASElementKeys {
inline constexpr char SyncNameFrom[] = "SyncNameFrom";
inline constexpr char SyncNameTo[] = "SyncNameTo";
}  // namespace EnemyDictionarySyncASElementKeys

pp::VisitResult EnemyDictionarySyncASElement::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(EnemyDictionarySyncASElementKeys::SyncNameFrom, getSyncNameFrom())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(EnemyDictionarySyncASElementKeys::SyncNameTo, getSyncNameTo()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
