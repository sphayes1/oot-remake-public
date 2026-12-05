#include "game/param/object/IceBlockFloorParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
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

pp::VisitResult IceBlockFloorParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_VALUE(Key) \
    if (visitor.field(IceBlockFloorParamKeys::Key, get##Key())) \
        return pp::VisitResult::Stop

    VISIT_VALUE(UpDownIntervalTime);
    VISIT_VALUE(UpDownWidth);
    VISIT_VALUE(ShakeImpluseMax);
    VISIT_VALUE(ConstraintPivotY);
    VISIT_VALUE(IsAutoRotate);
    VISIT_VALUE(RotSpeed);
    VISIT_VALUE(IsAutoRotateFromAnchor);
    VISIT_VALUE(RotSpeedAnchor);

#undef VISIT_VALUE
    return pp::VisitResult::Continue;
}

}  // namespace game::object
