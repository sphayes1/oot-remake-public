#include "game/param/player/BottleHeal.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::player::BottleHeal> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::player {

namespace __attribute__((visibility("hidden"))) BottleHealKeys {
inline constexpr char RedPotion[] = "RedPotion";
inline constexpr char BluePotion[] = "BluePotion";
inline constexpr char PoeHeal[] = "PoeHeal";
inline constexpr char PoeDamageSmall[] = "PoeDamageSmall";
inline constexpr char PoeDamageBig[] = "PoeDamageBig";
inline constexpr char Fairy[] = "Fairy";
inline constexpr char RevivalFairy[] = "RevivalFairy";
inline constexpr char Milk[] = "Milk";
}  // namespace BottleHealKeys

namespace __attribute__((visibility("hidden"))) BottleHealDefaults {
extern const int RedPotion;  // retail default: 0 (@ 0x83f258a4)
extern const int BluePotion;  // retail default: 0 (@ 0x83f258a8)
extern const int PoeHeal;  // retail default: 0 (@ 0x83f258ac)
extern const int PoeDamageSmall;  // retail default: 0 (@ 0x83f258b0)
extern const int PoeDamageBig;  // retail default: 0 (@ 0x83f258b4)
extern const int Fairy;  // retail default: 0 (@ 0x83f258b8)
extern const int RevivalFairy;  // retail default: 0 (@ 0x83f258bc)
extern const int Milk;  // retail default: 0 (@ 0x83f258c0)
}  // namespace BottleHealDefaults

pp::VisitResult BottleHeal::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, BottleHealKeys::Key, m##Key, &BottleHeal::m##Key##Override, \
                             Index, BottleHealDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(BottleHeal, RedPotion, 0);
    VISIT_FIELD(BottleHeal, BluePotion, 1);
    VISIT_FIELD(BottleHeal, PoeHeal, 2);
    VISIT_FIELD(BottleHeal, PoeDamageSmall, 3);
    VISIT_FIELD(BottleHeal, PoeDamageBig, 4);
    VISIT_FIELD(BottleHeal, Fairy, 5);
    VISIT_FIELD(BottleHeal, RevivalFairy, 6);
    VISIT_FIELD(BottleHeal, Milk, 7);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::player
