#include "game/param/event/FixedTerrainCalcCenter.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::event {

namespace __attribute__((visibility("hidden"))) FixedTerrainCalcCenterKeys {
inline constexpr char IsEnable[] = "IsEnable";
inline constexpr char FinishFrame[] = "FinishFrame";
inline constexpr char CalcCenter[] = "CalcCenter";
}  // namespace FixedTerrainCalcCenterKeys

pp::VisitResult FixedTerrainCalcCenter::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(FixedTerrainCalcCenterKeys::IsEnable, getIsEnable())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(FixedTerrainCalcCenterKeys::FinishFrame, getFinishFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(FixedTerrainCalcCenterKeys::CalcCenter, getCalcCenter()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::event
