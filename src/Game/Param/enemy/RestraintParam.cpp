#include "game/param/enemy/RestraintParam.h"
#include "pp/ppParamVisitProfile.h"
#include "pp/ppGuardedParamType.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::RestraintParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) RestraintParamKeys {
inline constexpr char GachaInputFrame[] = "GachaInputFrame";
inline constexpr char GachaTimeSpeed[] = "GachaTimeSpeed";
inline constexpr char GachaInputDelayFrame[] = "GachaInputDelayFrame";
inline constexpr char MaxRestraintFrame[] = "MaxRestraintFrame";
inline constexpr char IsDebug[] = "IsDebug";
inline constexpr char PredationDamageTimeFirst[] = "PredationDamageTimeFirst";
inline constexpr char PredationDamageTime[] = "PredationDamageTime";
inline constexpr char PredationDamageValue[] = "PredationDamageValue";
}  // namespace RestraintParamKeys

namespace __attribute__((visibility("hidden"))) RestraintParamDefaults {
extern const float GachaInputFrame;  // retail default: 6.0f (@ 0x83f23be8)
extern const float GachaTimeSpeed;  // retail default: 5.6f (@ 0x83f23bec)
extern const float GachaInputDelayFrame;  // retail default: 10.0f (@ 0x83f23bf0)
extern const float MaxRestraintFrame;  // retail default: 600.0f (@ 0x83f23bf4)
extern const bool IsDebug;  // retail default: false (@ 0x83f23bf8)
extern const float PredationDamageTimeFirst;  // retail default: 15.0f (@ 0x83f23bfc)
extern const float PredationDamageTime;  // retail default: 45.0f (@ 0x83f23c00)
extern const int PredationDamageValue;  // retail default: 2 (@ 0x83f23c04)
}  // namespace RestraintParamDefaults

pp::VisitResult RestraintParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, RestraintParamKeys::Key, m##Key, &RestraintParam::m##Key##Override, \
                             Index, RestraintParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(RestraintParam, GachaInputFrame, 0);
    VISIT_FIELD(RestraintParam, GachaTimeSpeed, 1);
    VISIT_FIELD(RestraintParam, GachaInputDelayFrame, 2);
    VISIT_FIELD(RestraintParam, MaxRestraintFrame, 3);
    VISIT_FIELD(RestraintParam, IsDebug, 4);
    VISIT_FIELD(RestraintParam, PredationDamageTimeFirst, 5);
    VISIT_FIELD(RestraintParam, PredationDamageTime, 6);
    VISIT_FIELD(RestraintParam, PredationDamageValue, 7);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
