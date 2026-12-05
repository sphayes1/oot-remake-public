#include "game/param/object/TunnelOcclusionParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::TunnelOcclusionParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::object::TunnelOcclusionParam>();
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) TunnelOcclusionParamKeys {
inline constexpr char MinAddDistance[] = "MinAddDistance";
inline constexpr char MaxAddDistance[] = "MaxAddDistance";
}  // namespace TunnelOcclusionParamKeys

namespace __attribute__((visibility("hidden"))) TunnelOcclusionParamDefaults {
extern const float MinAddDistance;  // retail default: 0.0f (@ 0x83f25558)
extern const float MaxAddDistance;  // retail default: 0.0f (@ 0x83f2555c)
}  // namespace TunnelOcclusionParamDefaults

pp::VisitResult TunnelOcclusionParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<TunnelOcclusionParam>(this, TunnelOcclusionParamKeys::MinAddDistance, mMinAddDistance,
            &TunnelOcclusionParam::mMinAddDistanceOverride, 0, TunnelOcclusionParamDefaults::MinAddDistance))
        return pp::VisitResult::Stop;
    if (visitor.field<TunnelOcclusionParam>(this, TunnelOcclusionParamKeys::MaxAddDistance, mMaxAddDistance,
            &TunnelOcclusionParam::mMaxAddDistanceOverride, 1, TunnelOcclusionParamDefaults::MaxAddDistance))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object
