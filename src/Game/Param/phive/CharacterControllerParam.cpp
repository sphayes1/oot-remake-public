#include "game/param/phive/CharacterControllerParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<phive::CharacterControllerParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) CharacterControllerParamKeys {
inline constexpr char PresetTypeName[] = "PresetTypeName";
inline constexpr char GravityScale[] = "GravityScale";
inline constexpr char UserContactCollectionName[] = "UserContactCollectionName";
inline constexpr char DefaultMoveState[] = "DefaultMoveState";
inline constexpr char MaxSlopeAngle[] = "MaxSlopeAngle";
inline constexpr char EnableMaxSlopeAngleContact[] = "EnableMaxSlopeAngleContact";
inline constexpr char IsAddToWorldOnReset[] = "IsAddToWorldOnReset";
inline constexpr char IsManualUpdate[] = "IsManualUpdate";
inline constexpr char ThresholdStepHeightOffsetAsWall[] = "ThresholdStepHeightOffsetAsWall";
inline constexpr char EnableSuppressVelocityHitWall[] = "EnableSuppressVelocityHitWall";
inline constexpr char EnableFollowGravityAndUpDir[] = "EnableFollowGravityAndUpDir";
}  // namespace CharacterControllerParamKeys

namespace __attribute__((visibility("hidden"))) CharacterControllerParamDefaults {
extern const sead::SafeString PresetTypeName;
extern const float GravityScale;  // retail default: 1.0f (@ 0x83f8ad48)
extern const sead::SafeString UserContactCollectionName;
extern const sead::SafeString DefaultMoveState;
extern const float MaxSlopeAngle;  // retail default: 75.0f (@ 0x83f8ad4c)
extern const bool EnableMaxSlopeAngleContact;  // retail default: true (@ 0x83f8ad50)
extern const bool IsAddToWorldOnReset;  // retail default: true (@ 0x83f8ad51)
extern const bool IsManualUpdate;  // retail default: false (@ 0x83f8ad52)
extern const float ThresholdStepHeightOffsetAsWall;  // retail default: 0.0f (@ 0x83f8ad54)
extern const bool EnableSuppressVelocityHitWall;  // retail default: false (@ 0x83f8ad58)
extern const bool EnableFollowGravityAndUpDir;  // retail default: false (@ 0x83f8ad59)
}  // namespace CharacterControllerParamDefaults

pp::VisitResult CharacterControllerParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP((Index) - 1, visitor.field<Owner>(this, CharacterControllerParamKeys::Key, m##Key, &CharacterControllerParam::m##Key##Override, \
                             Index, CharacterControllerParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(CharacterControllerParam, PresetTypeName, 1);
    VISIT_FIELD(CharacterControllerParam, GravityScale, 2);
    VISIT_FIELD(CharacterControllerParam, UserContactCollectionName, 3);
    VISIT_FIELD(CharacterControllerParam, DefaultMoveState, 4);
    VISIT_FIELD(CharacterControllerParam, MaxSlopeAngle, 5);
    VISIT_FIELD(CharacterControllerParam, EnableMaxSlopeAngleContact, 6);
    VISIT_FIELD(CharacterControllerParam, IsAddToWorldOnReset, 7);
    VISIT_FIELD(CharacterControllerParam, IsManualUpdate, 8);
    VISIT_FIELD(CharacterControllerParam, ThresholdStepHeightOffsetAsWall, 9);
    VISIT_FIELD(CharacterControllerParam, EnableSuppressVelocityHitWall, 10);
    VISIT_FIELD(CharacterControllerParam, EnableFollowGravityAndUpDir, 11);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
