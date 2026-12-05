#include "game/param/component/TerrainDeformParam.h"

namespace pp {
extern template class TypedParam<game::component::TerrainDeformParamDeformShapeTypeValue>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) TerrainDeformParamKeys {
inline constexpr char DeformShapeType[] = "DeformShapeType";
}  // namespace TerrainDeformParamKeys

pp::VisitResult TerrainDeformParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(TerrainDeformParamKeys::DeformShapeType, getDeformShapeType()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
