#include "game/param/phive/WindReactionUnitParam.h"

namespace pp {
template <> struct ParamParent<phive::WindReactionUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) WindReactionUnitParamKeys {
inline constexpr char Description[] = "Description";
inline constexpr char Frequency[] = "Frequency";
inline constexpr char ResponseFactor[] = "ResponseFactor";
inline constexpr char SwingFactor[] = "SwingFactor";
inline constexpr char SubWind[] = "SubWind";
inline constexpr char SubWindSwingFactor[] = "SubWindSwingFactor";
inline constexpr char SubWindFrequency[] = "SubWindFrequency";
inline constexpr char ReactionSpeed[] = "ReactionSpeed";
}  // namespace WindReactionUnitParamKeys

namespace __attribute__((visibility("hidden"))) WindReactionUnitParamDefaults {
extern const sead::SafeString Description;
extern const float Frequency;  // retail default: 1.0f (@ 0x83f88604)
extern const float ResponseFactor;  // retail default: 0.25f (@ 0x83f88608)
extern const float SwingFactor;  // retail default: 0.25f (@ 0x83f8860c)
extern const sead::Vector3f SubWind;
extern const float SubWindSwingFactor;  // retail default: 0.5f (@ 0x83f8861c)
extern const float SubWindFrequency;  // retail default: 1.0f (@ 0x83f88620)
extern const float ReactionSpeed;  // retail default: 0.0f (@ 0x83f88624)
}  // namespace WindReactionUnitParamDefaults

pp::VisitResult WindReactionUnitParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, WindReactionUnitParamKeys::Key, m##Key, &WindReactionUnitParam::m##Key##Override, \
                             Index, WindReactionUnitParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(WindReactionUnitParam, Description, 0);
    VISIT_FIELD(WindReactionUnitParam, Frequency, 1);
    VISIT_FIELD(WindReactionUnitParam, ResponseFactor, 2);
    VISIT_FIELD(WindReactionUnitParam, SwingFactor, 3);
    VISIT_FIELD(WindReactionUnitParam, SubWind, 4);
    VISIT_FIELD(WindReactionUnitParam, SubWindSwingFactor, 5);
    VISIT_FIELD(WindReactionUnitParam, SubWindFrequency, 6);
    VISIT_FIELD(WindReactionUnitParam, ReactionSpeed, 7);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
