#include "game/param/xlink/EquipmentTypeParam.h"

namespace pp {
extern template class TypedParam<game::xlink::EquipmentTypeParamEquipmentTypeValue>;
}  // namespace pp

namespace game::xlink {

namespace __attribute__((visibility("hidden"))) EquipmentTypeParamKeys {
inline constexpr char EquipmentType[] = "EquipmentType";
}  // namespace EquipmentTypeParamKeys

pp::VisitResult EquipmentTypeParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(EquipmentTypeParamKeys::EquipmentType, getEquipmentType()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::xlink
