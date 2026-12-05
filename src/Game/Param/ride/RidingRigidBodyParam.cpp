#include "game/param/ride/RidingRigidBodyParam.h"

namespace pp {
template <> struct ParamParent<game::ride::RidingRigidBodyParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::ride::RidingRigidBodyParamRigidBodyReplaceModeValue>;
extern template class TypedParam<game::ride::RidingRigidBodyParamSGISettingTypeValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::ride {

namespace __attribute__((visibility("hidden"))) RidingRigidBodyParamKeys {
inline constexpr char RigidBodyReplaceMode[] = "RigidBodyReplaceMode";
inline constexpr char RigidBodyAlias[] = "RigidBodyAlias";
inline constexpr char SGISettingType[] = "SGISettingType";
inline constexpr char IsNoWarpOnRideAndGetoff[] = "IsNoWarpOnRideAndGetoff";
inline constexpr char DefaultOffsetPosition[] = "DefaultOffsetPosition";
inline constexpr char DefaultOffsetRotation[] = "DefaultOffsetRotation";
inline constexpr char IsConstraintsBreakable[] = "IsConstraintsBreakable";
inline constexpr char ConstraintsBreakThreshold[] = "ConstraintsBreakThreshold";
inline constexpr char NoConsiderRidableRotate[] = "NoConsiderRidableRotate";
}  // namespace RidingRigidBodyParamKeys

namespace __attribute__((visibility("hidden"))) RidingRigidBodyParamDefaults {
extern const RidingRigidBodyParamRigidBodyReplaceModeValue RigidBodyReplaceMode;
extern const sead::SafeString RigidBodyAlias;
extern const RidingRigidBodyParamSGISettingTypeValue SGISettingType;
extern const bool IsNoWarpOnRideAndGetoff;  // retail default: false (@ 0x83f21674)
extern const sead::Vector3f DefaultOffsetPosition;
extern const sead::Vector3f DefaultOffsetRotation;
extern const bool IsConstraintsBreakable;  // retail default: false (@ 0x83f21690)
extern const float ConstraintsBreakThreshold;  // retail default: 3750.0f (@ 0x83f21694)
extern const bool NoConsiderRidableRotate;  // retail default: false (@ 0x83f21698)
}  // namespace RidingRigidBodyParamDefaults

pp::VisitResult RidingRigidBodyParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, RidingRigidBodyParamKeys::Key, m##Key, &RidingRigidBodyParam::m##Key##Override, \
                             Index, RidingRigidBodyParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(RidingRigidBodyParam, RigidBodyReplaceMode, 1);
    VISIT_FIELD(RidingRigidBodyParam, RigidBodyAlias, 2);
    VISIT_FIELD(RidingRigidBodyParam, SGISettingType, 3);
    VISIT_FIELD(RidingRigidBodyParam, IsNoWarpOnRideAndGetoff, 4);
    VISIT_FIELD(RidingRigidBodyParam, DefaultOffsetPosition, 5);
    VISIT_FIELD(RidingRigidBodyParam, DefaultOffsetRotation, 6);
    VISIT_FIELD(RidingRigidBodyParam, IsConstraintsBreakable, 7);
    VISIT_FIELD(RidingRigidBodyParam, ConstraintsBreakThreshold, 8);
    VISIT_FIELD(RidingRigidBodyParam, NoConsiderRidableRotate, 9);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::ride
