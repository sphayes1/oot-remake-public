#include "game/param/scene/DungeonRoomStepParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::scene {

namespace __attribute__((visibility("hidden"))) DungeonRoomStepParamKeys {
inline constexpr char StepHintEvent[] = "StepHintEvent";
inline constexpr char HintTimer[] = "HintTimer";
}  // namespace DungeonRoomStepParamKeys

pp::VisitResult DungeonRoomStepParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(DungeonRoomStepParamKeys::StepHintEvent, getStepHintEvent())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(DungeonRoomStepParamKeys::HintTimer, getHintTimer()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::scene
