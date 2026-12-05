#include "game/param/enemy/EnemyDictionarySyncASElement.h"

namespace pp {
template <> struct ParamParent<game::enemy::EnemyDictionarySyncASElement> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) EnemyDictionarySyncASElementKeys {
inline constexpr char SyncNameFrom[] = "SyncNameFrom";
inline constexpr char SyncNameTo[] = "SyncNameTo";
}  // namespace EnemyDictionarySyncASElementKeys

namespace __attribute__((visibility("hidden"))) EnemyDictionarySyncASElementDefaults {
extern const sead::SafeString SyncNameFrom;
extern const sead::SafeString SyncNameTo;
}  // namespace EnemyDictionarySyncASElementDefaults

pp::VisitResult EnemyDictionarySyncASElement::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<EnemyDictionarySyncASElement>(this, EnemyDictionarySyncASElementKeys::SyncNameFrom, mSyncNameFrom,
            &EnemyDictionarySyncASElement::mSyncNameFromOverride, 0, EnemyDictionarySyncASElementDefaults::SyncNameFrom))
        return pp::VisitResult::Stop;
    if (visitor.field<EnemyDictionarySyncASElement>(this, EnemyDictionarySyncASElementKeys::SyncNameTo, mSyncNameTo,
            &EnemyDictionarySyncASElement::mSyncNameToOverride, 1, EnemyDictionarySyncASElementDefaults::SyncNameTo))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
