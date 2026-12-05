#include "game/param/ui/EnemyMuseumPouchActorParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<int>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::ui {

namespace __attribute__((visibility("hidden"))) EnemyMuseumPouchActorParamKeys {
inline constexpr char ActorShort[] = "ActorShort";
inline constexpr char Num[] = "Num";
inline constexpr char IsEquip[] = "IsEquip";
}  // namespace EnemyMuseumPouchActorParamKeys

pp::VisitResult EnemyMuseumPouchActorParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(EnemyMuseumPouchActorParamKeys::ActorShort, getActorShort())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(EnemyMuseumPouchActorParamKeys::Num, getNum()))
        return pp::VisitResult::Stop;
    if (visitor.field(EnemyMuseumPouchActorParamKeys::IsEquip, getIsEquip()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
