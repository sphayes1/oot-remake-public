#include "game/param/enemy/DungeonBossTwinrovaDamageFieldParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::DungeonBossTwinrovaDamageFieldParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) DungeonBossTwinrovaDamageFieldParamKeys {
inline constexpr char AttackIDIncrementIntarval[] = "AttackIDIncrementIntarval";
inline constexpr char FieldPosSettingRadius[] = "FieldPosSettingRadius";
inline constexpr char OmenTime[] = "OmenTime";
inline constexpr char InnerFieldSpreadMinRandTime[] = "InnerFieldSpreadMinRandTime";
inline constexpr char InnerFieldSpreadMaxRandTime[] = "InnerFieldSpreadMaxRandTime";
inline constexpr char OuterFieldSpreadMinRandTime[] = "OuterFieldSpreadMinRandTime";
inline constexpr char OuterFieldSpreadMaxRandTime[] = "OuterFieldSpreadMaxRandTime";
inline constexpr char FieldKeepTime[] = "FieldKeepTime";
inline constexpr char ShootAfterFieldDeletelTime[] = "ShootAfterFieldDeletelTime";
inline constexpr char FieldKeepCountAfterHitRate[] = "FieldKeepCountAfterHitRate";
}  // namespace DungeonBossTwinrovaDamageFieldParamKeys

namespace __attribute__((visibility("hidden"))) DungeonBossTwinrovaDamageFieldParamDefaults {
extern const float AttackIDIncrementIntarval;  // retail default: 180.0f (@ 0x83f22de0)
extern const float FieldPosSettingRadius;  // retail default: 1.0f (@ 0x83f22de4)
extern const float OmenTime;  // retail default: 60.0f (@ 0x83f22de8)
extern const float InnerFieldSpreadMinRandTime;  // retail default: 30.0f (@ 0x83f22dec)
extern const float InnerFieldSpreadMaxRandTime;  // retail default: 120.0f (@ 0x83f22df0)
extern const float OuterFieldSpreadMinRandTime;  // retail default: 150.0f (@ 0x83f22df4)
extern const float OuterFieldSpreadMaxRandTime;  // retail default: 240.0f (@ 0x83f22df8)
extern const float FieldKeepTime;  // retail default: 580.0f (@ 0x83f22dfc)
extern const float ShootAfterFieldDeletelTime;  // retail default: 0.0f (@ 0x83f22e00)
extern const float FieldKeepCountAfterHitRate;  // retail default: 3.0f (@ 0x83f22e04)
}  // namespace DungeonBossTwinrovaDamageFieldParamDefaults

pp::VisitResult DungeonBossTwinrovaDamageFieldParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, DungeonBossTwinrovaDamageFieldParamKeys::Key, m##Key, &DungeonBossTwinrovaDamageFieldParam::m##Key##Override, \
                             Index, DungeonBossTwinrovaDamageFieldParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(DungeonBossTwinrovaDamageFieldParam, AttackIDIncrementIntarval, 0);
    VISIT_FIELD(DungeonBossTwinrovaDamageFieldParam, FieldPosSettingRadius, 1);
    VISIT_FIELD(DungeonBossTwinrovaDamageFieldParam, OmenTime, 2);
    VISIT_FIELD(DungeonBossTwinrovaDamageFieldParam, InnerFieldSpreadMinRandTime, 3);
    VISIT_FIELD(DungeonBossTwinrovaDamageFieldParam, InnerFieldSpreadMaxRandTime, 4);
    VISIT_FIELD(DungeonBossTwinrovaDamageFieldParam, OuterFieldSpreadMinRandTime, 5);
    VISIT_FIELD(DungeonBossTwinrovaDamageFieldParam, OuterFieldSpreadMaxRandTime, 6);
    VISIT_FIELD(DungeonBossTwinrovaDamageFieldParam, FieldKeepTime, 7);
    VISIT_FIELD(DungeonBossTwinrovaDamageFieldParam, ShootAfterFieldDeletelTime, 8);
    VISIT_FIELD(DungeonBossTwinrovaDamageFieldParam, FieldKeepCountAfterHitRate, 9);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

pp::VisitResult DungeonBossTwinrovaDamageFieldParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_VALUE(Key) \
    if (visitor.field(DungeonBossTwinrovaDamageFieldParamKeys::Key, get##Key())) \
        return pp::VisitResult::Stop

    VISIT_VALUE(AttackIDIncrementIntarval);
    VISIT_VALUE(FieldPosSettingRadius);
    VISIT_VALUE(OmenTime);
    VISIT_VALUE(InnerFieldSpreadMinRandTime);
    VISIT_VALUE(InnerFieldSpreadMaxRandTime);
    VISIT_VALUE(OuterFieldSpreadMinRandTime);
    VISIT_VALUE(OuterFieldSpreadMaxRandTime);
    VISIT_VALUE(FieldKeepTime);
    VISIT_VALUE(ShootAfterFieldDeletelTime);
    VISIT_VALUE(FieldKeepCountAfterHitRate);

#undef VISIT_VALUE
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
