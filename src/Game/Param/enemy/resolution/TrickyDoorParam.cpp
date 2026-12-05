#include "game/param/enemy/TrickyDoorParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) TrickyDoorParamKeys {
inline constexpr char MimicTrickWaitTimeMin[] = "MimicTrickWaitTimeMin";
inline constexpr char MimicTrickWaitTimeRandum[] = "MimicTrickWaitTimeRandum";
}  // namespace TrickyDoorParamKeys

pp::VisitResult TrickyDoorParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(TrickyDoorParamKeys::MimicTrickWaitTimeMin, getMimicTrickWaitTimeMin()))
        return pp::VisitResult::Stop;
    if (visitor.field(TrickyDoorParamKeys::MimicTrickWaitTimeRandum, getMimicTrickWaitTimeRandum()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
