#include "game/param/scene/DungeonRoomStepParam.h"

namespace pp {
template <> struct ParamParent<game::scene::DungeonRoomStepParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::scene {

namespace __attribute__((visibility("hidden"))) DungeonRoomStepParamKeys {
inline constexpr char StepHintEvent[] = "StepHintEvent";
inline constexpr char HintTimer[] = "HintTimer";
}  // namespace DungeonRoomStepParamKeys

namespace __attribute__((visibility("hidden"))) DungeonRoomStepParamDefaults {
extern const sead::SafeString StepHintEvent;
extern const float HintTimer;  // retail default: 0.0f (@ 0x83f2d36c)
}  // namespace DungeonRoomStepParamDefaults

pp::VisitResult DungeonRoomStepParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<DungeonRoomStepParam>(this, DungeonRoomStepParamKeys::StepHintEvent, mStepHintEvent,
            &DungeonRoomStepParam::mStepHintEventOverride, 0, DungeonRoomStepParamDefaults::StepHintEvent))
        return pp::VisitResult::Stop;
    if (visitor.field<DungeonRoomStepParam>(this, DungeonRoomStepParamKeys::HintTimer, mHintTimer,
            &DungeonRoomStepParam::mHintTimerOverride, 1, DungeonRoomStepParamDefaults::HintTimer))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::scene
