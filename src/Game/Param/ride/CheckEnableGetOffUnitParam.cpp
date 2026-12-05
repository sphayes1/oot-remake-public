#include "game/param/ride/CheckEnableGetOffUnitParam.h"

namespace pp {
template <> struct ParamParent<game::ride::CheckEnableGetOffUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::ride {

namespace __attribute__((visibility("hidden"))) CheckEnableGetOffUnitParamKeys {
inline constexpr char GoalPos[] = "GoalPos";
inline constexpr char RigidBody[] = "RigidBody";
}  // namespace CheckEnableGetOffUnitParamKeys

namespace __attribute__((visibility("hidden"))) CheckEnableGetOffUnitParamDefaults {
extern const sead::Vector3f GoalPos;
extern const sead::SafeString RigidBody;
}  // namespace CheckEnableGetOffUnitParamDefaults

pp::VisitResult CheckEnableGetOffUnitParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<CheckEnableGetOffUnitParam>(this, CheckEnableGetOffUnitParamKeys::GoalPos, mGoalPos,
            &CheckEnableGetOffUnitParam::mGoalPosOverride, 0, CheckEnableGetOffUnitParamDefaults::GoalPos))
        return pp::VisitResult::Stop;
    if (visitor.field<CheckEnableGetOffUnitParam>(this, CheckEnableGetOffUnitParamKeys::RigidBody, mRigidBody,
            &CheckEnableGetOffUnitParam::mRigidBodyOverride, 1, CheckEnableGetOffUnitParamDefaults::RigidBody))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ride
