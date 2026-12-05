#include "game/param/enemy/TrickyDoorParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::TrickyDoorParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::enemy::TrickyDoorParam>();
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) TrickyDoorParamKeys {
inline constexpr char MimicTrickWaitTimeMin[] = "MimicTrickWaitTimeMin";
inline constexpr char MimicTrickWaitTimeRandum[] = "MimicTrickWaitTimeRandum";
}  // namespace TrickyDoorParamKeys

namespace __attribute__((visibility("hidden"))) TrickyDoorParamDefaults {
extern const float MimicTrickWaitTimeMin;  // retail default: 300.0f (@ 0x83f24374)
extern const float MimicTrickWaitTimeRandum;  // retail default: 150.0f (@ 0x83f24378)
}  // namespace TrickyDoorParamDefaults

pp::VisitResult TrickyDoorParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<TrickyDoorParam>(this, TrickyDoorParamKeys::MimicTrickWaitTimeMin, mMimicTrickWaitTimeMin,
            &TrickyDoorParam::mMimicTrickWaitTimeMinOverride, 0, TrickyDoorParamDefaults::MimicTrickWaitTimeMin))
        return pp::VisitResult::Stop;
    if (visitor.field<TrickyDoorParam>(this, TrickyDoorParamKeys::MimicTrickWaitTimeRandum, mMimicTrickWaitTimeRandum,
            &TrickyDoorParam::mMimicTrickWaitTimeRandumOverride, 1, TrickyDoorParamDefaults::MimicTrickWaitTimeRandum))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
