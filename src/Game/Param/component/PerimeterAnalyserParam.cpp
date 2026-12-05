#include "game/param/component/PerimeterAnalyserParam.h"

namespace pp {
template <> struct ParamParent<game::component::PerimeterAnalyserParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) PerimeterAnalyserParamKeys {
inline constexpr char CharacterHeight[] = "CharacterHeight";
inline constexpr char CharacterRadius[] = "CharacterRadius";
inline constexpr char CharacterHeightStep[] = "CharacterHeightStep";
inline constexpr char CharacterHeightShoulder[] = "CharacterHeightShoulder";
}  // namespace PerimeterAnalyserParamKeys

namespace __attribute__((visibility("hidden"))) PerimeterAnalyserParamDefaults {
extern const float CharacterHeight;  // retail default: 1.0f (@ 0x83f16734)
extern const float CharacterRadius;  // retail default: 0.5f (@ 0x83f16738)
extern const float CharacterHeightStep;  // retail default: 0.25f (@ 0x83f1673c)
extern const float CharacterHeightShoulder;  // retail default: 0.75f (@ 0x83f16740)
}  // namespace PerimeterAnalyserParamDefaults

pp::VisitResult PerimeterAnalyserParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, PerimeterAnalyserParamKeys::Key, m##Key, &PerimeterAnalyserParam::m##Key##Override, \
                             Index, PerimeterAnalyserParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PerimeterAnalyserParam, CharacterHeight, 0);
    VISIT_FIELD(PerimeterAnalyserParam, CharacterRadius, 1);
    VISIT_FIELD(PerimeterAnalyserParam, CharacterHeightStep, 2);
    VISIT_FIELD(PerimeterAnalyserParam, CharacterHeightShoulder, 3);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
