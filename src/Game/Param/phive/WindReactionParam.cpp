#include "game/param/phive/WindReactionParam.h"

namespace pp {
template <> struct ParamParent<phive::WindReactionParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<phive::WindReactionParamSubWindActivationConditionValue>;
extern template class TypedParam<phive::WindReactionParamSubWindCalcSpaceValue>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) WindReactionParamKeys {
inline constexpr char SubWindCustomParams[] = "SubWindCustomParams";
inline constexpr char SubWindActivationCondition[] = "SubWindActivationCondition";
inline constexpr char SubWindCalcSpace[] = "SubWindCalcSpace";
inline constexpr char EnableHeadWind[] = "EnableHeadWind";
inline constexpr char HeadWindFactor[] = "HeadWindFactor";
}  // namespace WindReactionParamKeys

namespace __attribute__((visibility("hidden"))) WindReactionParamDefaults {
extern const bool SubWindCustomParams;  // retail default: false (@ 0x83f88628)
extern const WindReactionParamSubWindActivationConditionValue SubWindActivationCondition;
extern const WindReactionParamSubWindCalcSpaceValue SubWindCalcSpace;
extern const bool EnableHeadWind;  // retail default: true (@ 0x83f88634)
extern const float HeadWindFactor;  // retail default: 1.0f (@ 0x83f88638)
}  // namespace WindReactionParamDefaults

pp::VisitResult WindReactionParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, WindReactionParamKeys::Key, m##Key, &WindReactionParam::m##Key##Override, \
                             Index, WindReactionParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(WindReactionParam, SubWindCustomParams, 2);
    VISIT_FIELD(WindReactionParam, SubWindActivationCondition, 3);
    VISIT_FIELD(WindReactionParam, SubWindCalcSpace, 4);
    VISIT_FIELD(WindReactionParam, EnableHeadWind, 5);
    VISIT_FIELD(WindReactionParam, HeadWindFactor, 6);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
