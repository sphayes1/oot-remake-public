#include "game/param/enemy/KotakeKoumeBattleManagerParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::KotakeKoumeBattleManagerParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) KotakeKoumeBattleManagerParamKeys {
inline constexpr char IntervalFrame[] = "IntervalFrame";
inline constexpr char MinDirRotAngle[] = "MinDirRotAngle";
inline constexpr char MinRange[] = "MinRange";
inline constexpr char MaxRange[] = "MaxRange";
inline constexpr char ChangeAttackStateAngleDiff[] = "ChangeAttackStateAngleDiff";
inline constexpr char IsKotakeFirstRotateLeft[] = "IsKotakeFirstRotateLeft";
}  // namespace KotakeKoumeBattleManagerParamKeys

namespace __attribute__((visibility("hidden"))) KotakeKoumeBattleManagerParamDefaults {
extern const float IntervalFrame;  // retail default: 480.0f (@ 0x83f1e468)
extern const float MinDirRotAngle;  // retail default: 60.0f (@ 0x83f1e46c)
extern const float MinRange;  // retail default: 3.0f (@ 0x83f1e470)
extern const float MaxRange;  // retail default: 10.0f (@ 0x83f1e474)
extern const float ChangeAttackStateAngleDiff;  // retail default: 0.0f (@ 0x83f1e478)
extern const bool IsKotakeFirstRotateLeft;  // retail default: false (@ 0x83f1e47c)
}  // namespace KotakeKoumeBattleManagerParamDefaults

pp::VisitResult KotakeKoumeBattleManagerParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, KotakeKoumeBattleManagerParamKeys::Key, m##Key, &KotakeKoumeBattleManagerParam::m##Key##Override, \
                             Index, KotakeKoumeBattleManagerParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(KotakeKoumeBattleManagerParam, IntervalFrame, 0);
    VISIT_FIELD(KotakeKoumeBattleManagerParam, MinDirRotAngle, 1);
    VISIT_FIELD(KotakeKoumeBattleManagerParam, MinRange, 2);
    VISIT_FIELD(KotakeKoumeBattleManagerParam, MaxRange, 3);
    VISIT_FIELD(KotakeKoumeBattleManagerParam, ChangeAttackStateAngleDiff, 4);
    VISIT_FIELD(KotakeKoumeBattleManagerParam, IsKotakeFirstRotateLeft, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
