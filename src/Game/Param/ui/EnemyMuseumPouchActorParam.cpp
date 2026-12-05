#include "game/param/ui/EnemyMuseumPouchActorParam.h"

namespace pp {
template <> struct ParamParent<game::ui::EnemyMuseumPouchActorParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::ui {

namespace __attribute__((visibility("hidden"))) EnemyMuseumPouchActorParamKeys {
inline constexpr char ActorShort[] = "ActorShort";
inline constexpr char Num[] = "Num";
inline constexpr char IsEquip[] = "IsEquip";
}  // namespace EnemyMuseumPouchActorParamKeys

namespace __attribute__((visibility("hidden"))) EnemyMuseumPouchActorParamDefaults {
extern const sead::SafeString ActorShort;
extern const int Num;  // retail default: 0 (@ 0x83f33980)
extern const bool IsEquip;  // retail default: false (@ 0x83f33984)
}  // namespace EnemyMuseumPouchActorParamDefaults

pp::VisitResult EnemyMuseumPouchActorParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, EnemyMuseumPouchActorParamKeys::Key, m##Key, &EnemyMuseumPouchActorParam::m##Key##Override, \
                             Index, EnemyMuseumPouchActorParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(EnemyMuseumPouchActorParam, ActorShort, 0);
    VISIT_FIELD(EnemyMuseumPouchActorParam, Num, 1);
    VISIT_FIELD(EnemyMuseumPouchActorParam, IsEquip, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
