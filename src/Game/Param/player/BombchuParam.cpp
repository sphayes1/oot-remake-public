#include "game/param/player/BombchuParam.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::player::BombchuParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::player {

namespace __attribute__((visibility("hidden"))) BombchuParamKeys {
inline constexpr char CctHeightStep[] = "CctHeightStep";
inline constexpr char CctRadius[] = "CctRadius";
inline constexpr char MaxSpeedMps[] = "MaxSpeedMps";
inline constexpr char RotateChaseRatio[] = "RotateChaseRatio";
inline constexpr char WaterHeightLimit[] = "WaterHeightLimit";
}  // namespace BombchuParamKeys

namespace __attribute__((visibility("hidden"))) BombchuParamDefaults {
extern const float CctHeightStep;  // retail default: 0.2f (@ 0x83f25840)
extern const float CctRadius;  // retail default: 0.0f (@ 0x83f25844)
extern const float MaxSpeedMps;  // retail default: 6.0f (@ 0x83f25848)
extern const float RotateChaseRatio;  // retail default: 0.0f (@ 0x83f2584c)
extern const float WaterHeightLimit;  // retail default: 0.16f (@ 0x83f25850)
}  // namespace BombchuParamDefaults

pp::VisitResult BombchuParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, BombchuParamKeys::Key, m##Key, &BombchuParam::m##Key##Override, \
                             Index, BombchuParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(BombchuParam, CctHeightStep, 0);
    VISIT_FIELD(BombchuParam, CctRadius, 1);
    VISIT_FIELD(BombchuParam, MaxSpeedMps, 2);
    VISIT_FIELD(BombchuParam, RotateChaseRatio, 3);
    VISIT_FIELD(BombchuParam, WaterHeightLimit, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::player
