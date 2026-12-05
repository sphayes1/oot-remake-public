#include "game/param/perception/TreeRatioParam.h"

namespace pp {
template <> struct ParamParent<game::perception::TreeRatioParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::perception {

namespace __attribute__((visibility("hidden"))) TreeRatioParamKeys {
inline constexpr char ReduceRatio[] = "ReduceRatio";
inline constexpr char ReduceInfluence[] = "ReduceInfluence";
}  // namespace TreeRatioParamKeys

namespace __attribute__((visibility("hidden"))) TreeRatioParamDefaults {
extern const float ReduceRatio;  // retail default: 0.8f (@ 0x83f29e30)
extern const float ReduceInfluence;  // retail default: 1.0f (@ 0x83f29e34)
}  // namespace TreeRatioParamDefaults

pp::VisitResult TreeRatioParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<TreeRatioParam>(this, TreeRatioParamKeys::ReduceRatio, mReduceRatio,
            &TreeRatioParam::mReduceRatioOverride, 0, TreeRatioParamDefaults::ReduceRatio))
        return pp::VisitResult::Stop;
    if (visitor.field<TreeRatioParam>(this, TreeRatioParamKeys::ReduceInfluence, mReduceInfluence,
            &TreeRatioParam::mReduceInfluenceOverride, 1, TreeRatioParamDefaults::ReduceInfluence))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::perception
