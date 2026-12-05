#include "game/param/phive/LBLayerHitMaskUnitParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LBLayerHitMaskUnitParamKeys {
inline constexpr char LayerHitMaskEntity[] = "LayerHitMaskEntity";
inline constexpr char SubLayerHitMaskEntity[] = "SubLayerHitMaskEntity";
}  // namespace LBLayerHitMaskUnitParamKeys

pp::VisitResult LBLayerHitMaskUnitParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(LBLayerHitMaskUnitParamKeys::LayerHitMaskEntity, getLayerHitMaskEntity())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(LBLayerHitMaskUnitParamKeys::SubLayerHitMaskEntity, getSubLayerHitMaskEntity()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
