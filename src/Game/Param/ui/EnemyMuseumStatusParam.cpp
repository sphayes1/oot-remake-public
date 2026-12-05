#include "game/param/gameWorldObjectVisitors.h"

namespace pp {
extern template class TypedParam<int>;
}  // namespace pp

namespace game::ui {

namespace __attribute__((visibility("hidden"))) EnemyMuseumStatusParamKeys {
inline constexpr char PlayerLife[] = "PlayerLife";
inline constexpr char PlayerMP[] = "PlayerMP";
}  // namespace EnemyMuseumStatusParamKeys

pp::VisitResult EnemyMuseumStatusParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(EnemyMuseumStatusParamKeys::PlayerLife, getPlayerLife())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(EnemyMuseumStatusParamKeys::PlayerMP, getPlayerMP()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
