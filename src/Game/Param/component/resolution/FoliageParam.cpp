#include "game/param/component/FoliageParam.h"

namespace pp {
extern template class TypedParam<game::component::FoliageParamDrawTypeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) FoliageParamKeys {
inline constexpr char DrawType[] = "DrawType";
inline constexpr char ShootLeafList[] = "ShootLeafList";
inline constexpr char ShootBranchList[] = "ShootBranchList";
inline constexpr char Undergrowth4[] = "Undergrowth4";
inline constexpr char Undergrowth8[] = "Undergrowth8";
}  // namespace FoliageParamKeys

pp::VisitResult FoliageParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(FoliageParamKeys::DrawType, getDrawType())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(FoliageParamKeys::ShootLeafList, getShootLeafList()))
        return pp::VisitResult::Stop;
    if (visitor.field(FoliageParamKeys::ShootBranchList, getShootBranchList()))
        return pp::VisitResult::Stop;
    if (visitor.field(FoliageParamKeys::Undergrowth4, getUndergrowth4()))
        return pp::VisitResult::Stop;
    if (visitor.field(FoliageParamKeys::Undergrowth8, getUndergrowth8()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
