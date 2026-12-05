#include "game/param/object/IceBlockFloorParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::IceBlockFloorParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::object::IceBlockFloorParam>();
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) IceBlockFloorParamKeys {
inline constexpr char UpDownIntervalTime[] = "UpDownIntervalTime";
inline constexpr char UpDownWidth[] = "UpDownWidth";
inline constexpr char ShakeImpluseMax[] = "ShakeImpluseMax";
inline constexpr char ConstraintPivotY[] = "ConstraintPivotY";
inline constexpr char IsAutoRotate[] = "IsAutoRotate";
inline constexpr char RotSpeed[] = "RotSpeed";
inline constexpr char IsAutoRotateFromAnchor[] = "IsAutoRotateFromAnchor";
inline constexpr char RotSpeedAnchor[] = "RotSpeedAnchor";
}  // namespace IceBlockFloorParamKeys

namespace __attribute__((visibility("hidden"))) IceBlockFloorParamDefaults {
extern const float UpDownIntervalTime;  // retail default: 3.0f (@ 0x83f2520c)
extern const float UpDownWidth;  // retail default: 1.0f (@ 0x83f25210)
extern const float ShakeImpluseMax;  // retail default: 1000.0f (@ 0x83f25214)
extern const float ConstraintPivotY;  // retail default: 0.5f (@ 0x83f25218)
extern const bool IsAutoRotate;  // retail default: false (@ 0x83f2521c)
extern const float RotSpeed;  // retail default: 0.0f (@ 0x83f25220)
extern const bool IsAutoRotateFromAnchor;  // retail default: false (@ 0x83f25224)
extern const float RotSpeedAnchor;  // retail default: 0.0f (@ 0x83f25228)
}  // namespace IceBlockFloorParamDefaults

pp::VisitResult IceBlockFloorParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, IceBlockFloorParamKeys::Key, m##Key, &IceBlockFloorParam::m##Key##Override, \
                             Index, IceBlockFloorParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(IceBlockFloorParam, UpDownIntervalTime, 0);
    VISIT_FIELD(IceBlockFloorParam, UpDownWidth, 1);
    VISIT_FIELD(IceBlockFloorParam, ShakeImpluseMax, 2);
    VISIT_FIELD(IceBlockFloorParam, ConstraintPivotY, 3);
    VISIT_FIELD(IceBlockFloorParam, IsAutoRotate, 4);
    VISIT_FIELD(IceBlockFloorParam, RotSpeed, 5);
    VISIT_FIELD(IceBlockFloorParam, IsAutoRotateFromAnchor, 6);
    VISIT_FIELD(IceBlockFloorParam, RotSpeedAnchor, 7);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::object
