#include "game/param/event/TerrainCalcCenterInfo.h"

namespace pp {
template <> struct ParamParent<game::event::TerrainCalcCenterInfo> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::event::TerrainCalcCenterInfo>();
}  // namespace pp

namespace game::event {

namespace __attribute__((visibility("hidden"))) TerrainCalcCenterInfoKeys {
inline constexpr char ElapsedFrame[] = "ElapsedFrame";
inline constexpr char CalcCenter[] = "CalcCenter";
}  // namespace TerrainCalcCenterInfoKeys

namespace __attribute__((visibility("hidden"))) TerrainCalcCenterInfoDefaults {
extern const float ElapsedFrame;  // retail default: 0.0f (@ 0x83f0f91c)
extern const sead::Vector3f CalcCenter;
}  // namespace TerrainCalcCenterInfoDefaults

pp::VisitResult TerrainCalcCenterInfo::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<TerrainCalcCenterInfo>(this, TerrainCalcCenterInfoKeys::ElapsedFrame, mElapsedFrame,
            &TerrainCalcCenterInfo::mElapsedFrameOverride, 0, TerrainCalcCenterInfoDefaults::ElapsedFrame))
        return pp::VisitResult::Stop;
    if (visitor.field<TerrainCalcCenterInfo>(this, TerrainCalcCenterInfoKeys::CalcCenter, mCalcCenter,
            &TerrainCalcCenterInfo::mCalcCenterOverride, 1, TerrainCalcCenterInfoDefaults::CalcCenter))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::event
