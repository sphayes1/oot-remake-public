#include "game/param/component/ShooterParam.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) ShooterParamKeys {
inline constexpr char ChangeToUIModelScene[] = "ChangeToUIModelScene";
inline constexpr char IsDeleteShootableActorsOnDelete[] = "IsDeleteShootableActorsOnDelete";
}  // namespace ShooterParamKeys

pp::VisitResult ShooterParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(ShooterParamKeys::ChangeToUIModelScene, getChangeToUIModelScene()))
        return pp::VisitResult::Stop;
    if (visitor.field(ShooterParamKeys::IsDeleteShootableActorsOnDelete, getIsDeleteShootableActorsOnDelete()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
