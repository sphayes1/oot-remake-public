#include "game/param/gfx/DynamicResolutionEachLevelParam.h"

namespace pp {
template <> struct ParamParent<game::gfx::DynamicResolutionEachLevelParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) DynamicResolutionEachLevelParamKeys {
inline constexpr char ResolutionReduceScale[] = "ResolutionReduceScale";
inline constexpr char Priority[] = "Priority";
}  // namespace DynamicResolutionEachLevelParamKeys

namespace __attribute__((visibility("hidden"))) DynamicResolutionEachLevelParamDefaults {
extern const float ResolutionReduceScale;  // retail default: 0.0f (@ 0x83f27cb8)
extern const unsigned int Priority;  // retail default: 0u (@ 0x83f27cbc)
}  // namespace DynamicResolutionEachLevelParamDefaults

pp::VisitResult DynamicResolutionEachLevelParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<DynamicResolutionEachLevelParam>(this, DynamicResolutionEachLevelParamKeys::ResolutionReduceScale, mResolutionReduceScale,
            &DynamicResolutionEachLevelParam::mResolutionReduceScaleOverride, 0, DynamicResolutionEachLevelParamDefaults::ResolutionReduceScale))
        return pp::VisitResult::Stop;
    if (visitor.field<DynamicResolutionEachLevelParam>(this, DynamicResolutionEachLevelParamKeys::Priority, mPriority,
            &DynamicResolutionEachLevelParam::mPriorityOverride, 1, DynamicResolutionEachLevelParamDefaults::Priority))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
