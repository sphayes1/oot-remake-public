#include "game/param/object/SinkFloorParam.h"

namespace pp {
extern template class TypedParam<float>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) SinkFloorParamKeys {
inline constexpr char MoveSpeed[] = "MoveSpeed";
}  // namespace SinkFloorParamKeys

pp::VisitResult SinkFloorParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(SinkFloorParamKeys::MoveSpeed, getMoveSpeed()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object
