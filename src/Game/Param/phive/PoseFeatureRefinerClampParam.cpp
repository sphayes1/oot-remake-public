#include "game/param/phive/PoseFeatureRefinerClampParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<phive::PoseFeatureRefinerClampParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) PoseFeatureRefinerClampParamKeys {
inline constexpr char EnableClamp[] = "EnableClamp";
inline constexpr char RootOffsetYClampThreshold[] = "RootOffsetYClampThreshold";
inline constexpr char RootOffsetYClampSigmoidScale[] = "RootOffsetYClampSigmoidScale";
}  // namespace PoseFeatureRefinerClampParamKeys

namespace __attribute__((visibility("hidden"))) PoseFeatureRefinerClampParamDefaults {
extern const bool EnableClamp;  // retail default: true (@ 0x83f8abd8)
extern const float RootOffsetYClampThreshold;  // retail default: 0.8f (@ 0x83f8abdc)
extern const float RootOffsetYClampSigmoidScale;  // retail default: 1.5f (@ 0x83f8abe0)
}  // namespace PoseFeatureRefinerClampParamDefaults

pp::VisitResult PoseFeatureRefinerClampParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, PoseFeatureRefinerClampParamKeys::Key, m##Key, &PoseFeatureRefinerClampParam::m##Key##Override, \
                             Index, PoseFeatureRefinerClampParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PoseFeatureRefinerClampParam, EnableClamp, 0);
    VISIT_FIELD(PoseFeatureRefinerClampParam, RootOffsetYClampThreshold, 1);
    VISIT_FIELD(PoseFeatureRefinerClampParam, RootOffsetYClampSigmoidScale, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
