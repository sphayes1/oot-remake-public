#include "game/param/phive/LBLayerHitMaskUnitParam.h"

namespace pp {
template <> struct ParamParent<phive::LBLayerHitMaskUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) LBLayerHitMaskUnitParamKeys {
inline constexpr char LayerHitMaskEntity[] = "LayerHitMaskEntity";
inline constexpr char SubLayerHitMaskEntity[] = "SubLayerHitMaskEntity";
}  // namespace LBLayerHitMaskUnitParamKeys

namespace __attribute__((visibility("hidden"))) LBLayerHitMaskUnitParamDefaults {
extern const sead::SafeString LayerHitMaskEntity;
extern const sead::SafeString SubLayerHitMaskEntity;
}  // namespace LBLayerHitMaskUnitParamDefaults

pp::VisitResult LBLayerHitMaskUnitParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<LBLayerHitMaskUnitParam>(this, LBLayerHitMaskUnitParamKeys::LayerHitMaskEntity, mLayerHitMaskEntity,
            &LBLayerHitMaskUnitParam::mLayerHitMaskEntityOverride, 0, LBLayerHitMaskUnitParamDefaults::LayerHitMaskEntity))
        return pp::VisitResult::Stop;
    if (visitor.field<LBLayerHitMaskUnitParam>(this, LBLayerHitMaskUnitParamKeys::SubLayerHitMaskEntity, mSubLayerHitMaskEntity,
            &LBLayerHitMaskUnitParam::mSubLayerHitMaskEntityOverride, 1, LBLayerHitMaskUnitParamDefaults::SubLayerHitMaskEntity))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
