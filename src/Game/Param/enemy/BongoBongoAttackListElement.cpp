#include "game/param/enemy/BongoBongoAttackListElement.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::enemy::BongoBongoAttackListElement> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) BongoBongoAttackListElementKeys {
inline constexpr char Life[] = "Life";
inline constexpr char AttackPunch[] = "AttackPunch";
inline constexpr char Crush[] = "Crush";
inline constexpr char Swipe[] = "Swipe";
inline constexpr char NigiNigi[] = "NigiNigi";
inline constexpr char Clap[] = "Clap";
}  // namespace BongoBongoAttackListElementKeys

namespace __attribute__((visibility("hidden"))) BongoBongoAttackListElementDefaults {
extern const int Life;  // retail default: 999 (@ 0x83f22348)
extern const bool AttackPunch;  // retail default: true (@ 0x83f2234c)
extern const bool Crush;  // retail default: true (@ 0x83f2234d)
extern const bool Swipe;  // retail default: true (@ 0x83f2234e)
extern const bool NigiNigi;  // retail default: true (@ 0x83f2234f)
extern const bool Clap;  // retail default: true (@ 0x83f22350)
}  // namespace BongoBongoAttackListElementDefaults

pp::VisitResult BongoBongoAttackListElement::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, BongoBongoAttackListElementKeys::Key, m##Key, &BongoBongoAttackListElement::m##Key##Override, \
                             Index, BongoBongoAttackListElementDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(BongoBongoAttackListElement, Life, 0);
    VISIT_FIELD(BongoBongoAttackListElement, AttackPunch, 1);
    VISIT_FIELD(BongoBongoAttackListElement, Crush, 2);
    VISIT_FIELD(BongoBongoAttackListElement, Swipe, 3);
    VISIT_FIELD(BongoBongoAttackListElement, NigiNigi, 4);
    VISIT_FIELD(BongoBongoAttackListElement, Clap, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
