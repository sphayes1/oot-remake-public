#include "game/param/event/TerrainCalcCenterInfo.h"

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::event {

namespace __attribute__((visibility("hidden"))) TerrainCalcCenterInfoKeys {
inline constexpr char ElapsedFrame[] = "ElapsedFrame";
inline constexpr char CalcCenter[] = "CalcCenter";
}  // namespace TerrainCalcCenterInfoKeys

pp::VisitResult TerrainCalcCenterInfo::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(TerrainCalcCenterInfoKeys::ElapsedFrame, getElapsedFrame())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(TerrainCalcCenterInfoKeys::CalcCenter, getCalcCenter()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::event
