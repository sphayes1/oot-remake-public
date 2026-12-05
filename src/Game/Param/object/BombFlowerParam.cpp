#include "game/param/object/BombFlowerParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::BombFlowerParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::Vector3f>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::object::BombFlowerParam>();
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) BombFlowerParamKeys {
inline constexpr char RespawnTime[] = "RespawnTime";
inline constexpr char OffsetPos[] = "OffsetPos";
inline constexpr char SameExplosinExtensionFrame[] = "SameExplosinExtensionFrame";
inline constexpr char ExplodeTimeWhenDamageExplosion[] = "ExplodeTimeWhenDamageExplosion";
inline constexpr char DisableAttensionAngle[] = "DisableAttensionAngle";
}  // namespace BombFlowerParamKeys

namespace __attribute__((visibility("hidden"))) BombFlowerParamDefaults {
extern const float RespawnTime;  // retail default: 3.0f (@ 0x83f24e00)
extern const sead::Vector3f OffsetPos;
extern const int SameExplosinExtensionFrame;  // retail default: 3 (@ 0x83f24e10)
extern const float ExplodeTimeWhenDamageExplosion;  // retail default: 1.0f (@ 0x83f24e14)
extern const float DisableAttensionAngle;  // retail default: 50.0f (@ 0x83f24e18)
}  // namespace BombFlowerParamDefaults

pp::VisitResult BombFlowerParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, BombFlowerParamKeys::Key, m##Key, &BombFlowerParam::m##Key##Override, \
                             Index, BombFlowerParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(BombFlowerParam, RespawnTime, 0);
    VISIT_FIELD(BombFlowerParam, OffsetPos, 1);
    VISIT_FIELD(BombFlowerParam, SameExplosinExtensionFrame, 2);
    VISIT_FIELD(BombFlowerParam, ExplodeTimeWhenDamageExplosion, 3);
    VISIT_FIELD(BombFlowerParam, DisableAttensionAngle, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::object
