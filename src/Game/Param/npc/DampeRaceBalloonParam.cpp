#include "game/param/npc/DampeRaceBalloonParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::npc::DampeRaceBalloonParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) DampeRaceBalloonParamKeys {
inline constexpr char Distance[] = "Distance";
inline constexpr char Mstxt[] = "Mstxt";
inline constexpr char Label[] = "Label";
inline constexpr char ShowBalloonTime[] = "ShowBalloonTime";
inline constexpr char WaitForRequestShowBalloonTime[] = "WaitForRequestShowBalloonTime";
}  // namespace DampeRaceBalloonParamKeys

namespace __attribute__((visibility("hidden"))) DampeRaceBalloonParamDefaults {
extern const float Distance;  // retail default: 10.0f (@ 0x83f1fb20)
extern const sead::SafeString Mstxt;
extern const sead::SafeString Label;
extern const int ShowBalloonTime;  // retail default: 90 (@ 0x83f1fb24)
extern const int WaitForRequestShowBalloonTime;  // retail default: 60 (@ 0x83f1fb28)
}  // namespace DampeRaceBalloonParamDefaults

pp::VisitResult DampeRaceBalloonParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, DampeRaceBalloonParamKeys::Key, m##Key, &DampeRaceBalloonParam::m##Key##Override, \
                             Index, DampeRaceBalloonParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DampeRaceBalloonParam, Distance, 0);
    VISIT_FIELD(DampeRaceBalloonParam, Mstxt, 1);
    VISIT_FIELD(DampeRaceBalloonParam, Label, 2);
    VISIT_FIELD(DampeRaceBalloonParam, ShowBalloonTime, 3);
    VISIT_FIELD(DampeRaceBalloonParam, WaitForRequestShowBalloonTime, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
