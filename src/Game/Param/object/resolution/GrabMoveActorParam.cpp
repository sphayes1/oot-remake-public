#include "game/param/object/GrabMoveActorParam.h"

namespace pp {
extern template class TypedParam<pp::Curve>;
extern template class TypedParam<game::object::GrabMoveActorParamGrabMoveActorTypeValue>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) GrabMoveActorParamKeys {
inline constexpr char MoveSpeed[] = "MoveSpeed";
inline constexpr char GrabMoveActorType[] = "GrabMoveActorType";
inline constexpr char UseMoveSpeedCorrect[] = "UseMoveSpeedCorrect";
}  // namespace GrabMoveActorParamKeys

pp::VisitResult GrabMoveActorParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(GrabMoveActorParamKeys::MoveSpeed, getMoveSpeed()))
        return pp::VisitResult::Stop;
    if (visitor.field(GrabMoveActorParamKeys::GrabMoveActorType, getGrabMoveActorType()))
        return pp::VisitResult::Stop;
    if (visitor.field(GrabMoveActorParamKeys::UseMoveSpeedCorrect, getUseMoveSpeedCorrect()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object
