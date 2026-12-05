#include "game/param/component/HorseParam.h"
#include "pp/ppGuardedParamType.h"

namespace engine::component { class ComponentParamBase; }

namespace pp {
template <> struct ParamParent<engine::component::ComponentParamBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::component::HorseParam> { using Type = engine::component::ComponentParamBase; };
extern template class ParamClassInfo<engine::component::ComponentParamBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::component::HorseParamASVariationValue>;
extern template class TypedParam<game::component::HorseParamHorsePowerValue>;
extern template class TypedParam<game::component::HorseParamNatureValue>;
extern template class TypedParam<game::component::HorseParamTypeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) HorseParamKeys {
inline constexpr char BlackboardTableRef[] = "BlackboardTableRef";
inline constexpr char Nature[] = "Nature";
inline constexpr char ASVariation[] = "ASVariation";
inline constexpr char Type[] = "Type";
inline constexpr char HorsePower[] = "HorsePower";
inline constexpr char IsIgnorePlayerOnEscape[] = "IsIgnorePlayerOnEscape";
inline constexpr char InitFamiliarity[] = "InitFamiliarity";
inline constexpr char MaxHighJumpFrames[] = "MaxHighJumpFrames";
inline constexpr char DistanceNearSpWaitTarget[] = "DistanceNearSpWaitTarget";
inline constexpr char DistanceForceMoveToSpWaitTarget[] = "DistanceForceMoveToSpWaitTarget";
inline constexpr char ForceWaitWhenChooseIdleBrain[] = "ForceWaitWhenChooseIdleBrain";
inline constexpr char DistanceReachedReturnToHome[] = "DistanceReachedReturnToHome";
inline constexpr char LookAtPlayerOnlyFullFamiliarity[] = "LookAtPlayerOnlyFullFamiliarity";
inline constexpr char IsStable[] = "IsStable";
inline constexpr char UpdateBrainIfDiscoverPlayer[] = "UpdateBrainIfDiscoverPlayer";
inline constexpr char EnableObstacleSweeper[] = "EnableObstacleSweeper";
}  // namespace HorseParamKeys

namespace __attribute__((visibility("hidden"))) HorseParamDefaults {
extern const sead::SafeString BlackboardTableRef;
extern const HorseParamNatureValue Nature;
extern const HorseParamASVariationValue ASVariation;
extern const HorseParamTypeValue Type;
extern const HorseParamHorsePowerValue HorsePower;
extern const bool IsIgnorePlayerOnEscape;  // retail default: false (@ 0x83f15f08)
extern const float InitFamiliarity;  // retail default: 0.0f (@ 0x83f15f0c)
extern const float MaxHighJumpFrames;  // retail default: 60.0f (@ 0x83f15f10)
extern const float DistanceNearSpWaitTarget;  // retail default: 5.0f (@ 0x83f15f14)
extern const float DistanceForceMoveToSpWaitTarget;  // retail default: 15.0f (@ 0x83f15f18)
extern const bool ForceWaitWhenChooseIdleBrain;  // retail default: false (@ 0x83f15f1c)
extern const float DistanceReachedReturnToHome;  // retail default: 5.0f (@ 0x83f15f20)
extern const bool LookAtPlayerOnlyFullFamiliarity;  // retail default: false (@ 0x83f15f24)
extern const bool IsStable;  // retail default: false (@ 0x83f15f25)
extern const bool UpdateBrainIfDiscoverPlayer;  // retail default: false (@ 0x83f15f26)
extern const bool EnableObstacleSweeper;  // retail default: false (@ 0x83f15f27)
}  // namespace HorseParamDefaults

pp::VisitResult HorseParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(pp::visitRegisteredField<Owner>(visitor, this, HorseParamKeys::Key, m##Key, &HorseParam::m##Key##Override, \
                             Index, HorseParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(engine::component::ComponentParamBase, BlackboardTableRef, 0);
    VISIT_FIELD(HorseParam, Nature, 0);
    VISIT_FIELD(HorseParam, ASVariation, 1);
    VISIT_FIELD(HorseParam, Type, 2);
    VISIT_FIELD(HorseParam, HorsePower, 3);
    VISIT_FIELD(HorseParam, IsIgnorePlayerOnEscape, 4);
    VISIT_FIELD(HorseParam, InitFamiliarity, 5);
    VISIT_FIELD(HorseParam, MaxHighJumpFrames, 6);
    VISIT_FIELD(HorseParam, DistanceNearSpWaitTarget, 7);
    VISIT_FIELD(HorseParam, DistanceForceMoveToSpWaitTarget, 8);
    VISIT_FIELD(HorseParam, ForceWaitWhenChooseIdleBrain, 9);
    VISIT_FIELD(HorseParam, DistanceReachedReturnToHome, 10);
    VISIT_FIELD(HorseParam, LookAtPlayerOnlyFullFamiliarity, 11);
    VISIT_FIELD(HorseParam, IsStable, 12);
    VISIT_FIELD(HorseParam, UpdateBrainIfDiscoverPlayer, 13);
    VISIT_FIELD(HorseParam, EnableObstacleSweeper, 14);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
