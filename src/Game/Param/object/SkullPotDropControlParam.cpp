#include "game/param/object/SkullPotDropControlParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::SkullPotDropControlParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::object::SkullPotDropControlParam>();
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) SkullPotDropControlParamKeys {
inline constexpr char DropPosOffset[] = "DropPosOffset";
inline constexpr char ShootPower[] = "ShootPower";
inline constexpr char ShootElevationAngle[] = "ShootElevationAngle";
}  // namespace SkullPotDropControlParamKeys

namespace __attribute__((visibility("hidden"))) SkullPotDropControlParamDefaults {
extern const sead::Vector3f DropPosOffset;
extern const float ShootPower;  // retail default: 7.0f (@ 0x83f253a8)
extern const float ShootElevationAngle;  // retail default: 45.0f (@ 0x83f253ac)
}  // namespace SkullPotDropControlParamDefaults

pp::VisitResult SkullPotDropControlParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, SkullPotDropControlParamKeys::Key, m##Key, &SkullPotDropControlParam::m##Key##Override, \
                             Index, SkullPotDropControlParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(SkullPotDropControlParam, DropPosOffset, 0);
    VISIT_FIELD(SkullPotDropControlParam, ShootPower, 1);
    VISIT_FIELD(SkullPotDropControlParam, ShootElevationAngle, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::object
