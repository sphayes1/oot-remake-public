#include "game/param/enemy/ScrubForestStageManagerParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::ScrubForestStageManagerParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) ScrubForestStageManagerParamKeys {
inline constexpr char SelectBestEventWeight[] = "SelectBestEventWeight";
inline constexpr char SelectHighEventWeight[] = "SelectHighEventWeight";
inline constexpr char SelectMiddleOneEventWeight[] = "SelectMiddleOneEventWeight";
inline constexpr char SelectMiddleTwoEventWeight[] = "SelectMiddleTwoEventWeight";
inline constexpr char SelectLowEventWeight[] = "SelectLowEventWeight";
inline constexpr char AttackInterval[] = "AttackInterval";
inline constexpr char AttackWaitInterval[] = "AttackWaitInterval";
inline constexpr char AttackStartInterval[] = "AttackStartInterval";
inline constexpr char EnableAttackDistance[] = "EnableAttackDistance";
inline constexpr char SelectBestEventModest[] = "SelectBestEventModest";
inline constexpr char SelectHighEventModest[] = "SelectHighEventModest";
inline constexpr char SelectMiddleOneEventModest[] = "SelectMiddleOneEventModest";
inline constexpr char SelectMiddleTwoEventModest[] = "SelectMiddleTwoEventModest";
inline constexpr char SelectLowEventModest[] = "SelectLowEventModest";
}  // namespace ScrubForestStageManagerParamKeys

namespace __attribute__((visibility("hidden"))) ScrubForestStageManagerParamDefaults {
extern const int SelectBestEventWeight;  // retail default: 1 (@ 0x83f23c4c)
extern const int SelectHighEventWeight;  // retail default: 1 (@ 0x83f23c50)
extern const int SelectMiddleOneEventWeight;  // retail default: 1 (@ 0x83f23c54)
extern const int SelectMiddleTwoEventWeight;  // retail default: 1 (@ 0x83f23c58)
extern const int SelectLowEventWeight;  // retail default: 1 (@ 0x83f23c5c)
extern const float AttackInterval;  // retail default: 30.0f (@ 0x83f23c60)
extern const float AttackWaitInterval;  // retail default: 60.0f (@ 0x83f23c64)
extern const float AttackStartInterval;  // retail default: 60.0f (@ 0x83f23c68)
extern const float EnableAttackDistance;  // retail default: 0.0f (@ 0x83f23c6c)
extern const int SelectBestEventModest;  // retail default: 0 (@ 0x83f23c70)
extern const int SelectHighEventModest;  // retail default: 0 (@ 0x83f23c74)
extern const int SelectMiddleOneEventModest;  // retail default: 0 (@ 0x83f23c78)
extern const int SelectMiddleTwoEventModest;  // retail default: 0 (@ 0x83f23c7c)
extern const int SelectLowEventModest;  // retail default: 0 (@ 0x83f23c80)
}  // namespace ScrubForestStageManagerParamDefaults

pp::VisitResult ScrubForestStageManagerParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, ScrubForestStageManagerParamKeys::Key, m##Key, &ScrubForestStageManagerParam::m##Key##Override, \
                             Index, ScrubForestStageManagerParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ScrubForestStageManagerParam, SelectBestEventWeight, 0);
    VISIT_FIELD(ScrubForestStageManagerParam, SelectHighEventWeight, 1);
    VISIT_FIELD(ScrubForestStageManagerParam, SelectMiddleOneEventWeight, 2);
    VISIT_FIELD(ScrubForestStageManagerParam, SelectMiddleTwoEventWeight, 3);
    VISIT_FIELD(ScrubForestStageManagerParam, SelectLowEventWeight, 4);
    VISIT_FIELD(ScrubForestStageManagerParam, AttackInterval, 5);
    VISIT_FIELD(ScrubForestStageManagerParam, AttackWaitInterval, 6);
    VISIT_FIELD(ScrubForestStageManagerParam, AttackStartInterval, 7);
    VISIT_FIELD(ScrubForestStageManagerParam, EnableAttackDistance, 8);
    VISIT_FIELD(ScrubForestStageManagerParam, SelectBestEventModest, 9);
    VISIT_FIELD(ScrubForestStageManagerParam, SelectHighEventModest, 10);
    VISIT_FIELD(ScrubForestStageManagerParam, SelectMiddleOneEventModest, 11);
    VISIT_FIELD(ScrubForestStageManagerParam, SelectMiddleTwoEventModest, 12);
    VISIT_FIELD(ScrubForestStageManagerParam, SelectLowEventModest, 13);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
