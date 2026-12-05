#include "game/param/npc/BalloonMessageParam.h"

namespace pp {
template <> struct ParamParent<game::npc::BalloonMessageParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) BalloonMessageParamKeys {
inline constexpr char Mstxt[] = "Mstxt";
inline constexpr char ShowBalloonTime[] = "ShowBalloonTime";
inline constexpr char WaitForRequestShowBalloonTime[] = "WaitForRequestShowBalloonTime";
inline constexpr char IsRandomSelectLabel[] = "IsRandomSelectLabel";
inline constexpr char ShowRange[] = "ShowRange";
inline constexpr char UseCheckIsCover[] = "UseCheckIsCover";
inline constexpr char IsLoopPlay[] = "IsLoopPlay";
}  // namespace BalloonMessageParamKeys

namespace __attribute__((visibility("hidden"))) BalloonMessageParamDefaults {
extern const sead::SafeString Mstxt;
extern const int ShowBalloonTime;  // retail default: 90 (@ 0x83f24614)
extern const int WaitForRequestShowBalloonTime;  // retail default: 30 (@ 0x83f24618)
extern const bool IsRandomSelectLabel;  // retail default: false (@ 0x83f2461c)
extern const float ShowRange;  // retail default: 10.0f (@ 0x83f24620)
extern const bool UseCheckIsCover;  // retail default: true (@ 0x83f24624)
extern const bool IsLoopPlay;  // retail default: true (@ 0x83f24625)
}  // namespace BalloonMessageParamDefaults

pp::VisitResult BalloonMessageParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, BalloonMessageParamKeys::Key, m##Key, &BalloonMessageParam::m##Key##Override, \
                             Index, BalloonMessageParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(BalloonMessageParam, Mstxt, 0);
    VISIT_FIELD(BalloonMessageParam, ShowBalloonTime, 2);
    VISIT_FIELD(BalloonMessageParam, WaitForRequestShowBalloonTime, 3);
    VISIT_FIELD(BalloonMessageParam, IsRandomSelectLabel, 4);
    VISIT_FIELD(BalloonMessageParam, ShowRange, 5);
    VISIT_FIELD(BalloonMessageParam, UseCheckIsCover, 6);
    VISIT_FIELD(BalloonMessageParam, IsLoopPlay, 7);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
