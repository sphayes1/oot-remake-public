#include "pp/visitors/cameraParameterVisitors.h"
#include "pp/ppAccessorValueField.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<pp::Curve>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::camera {

namespace [[gnu::visibility("hidden")]] PlayerCameraCollisionFields {
inline constexpr char kRevertInterpolateParam[] = "RevertInterpolateParam";
inline constexpr char kRevertInterpolateParamFast[] = "RevertInterpolateParamFast";
inline constexpr char kRevertInterpolateAccel[] = "RevertInterpolateAccel";
inline constexpr char kRevertInterpolateAccelFast[] = "RevertInterpolateAccelFast";
inline constexpr char kForecastInterpolateParam[] = "ForecastInterpolateParam";
inline constexpr char kForecastInterpolateAccel[] = "ForecastInterpolateAccel";
inline constexpr char kRetryDistance[] = "RetryDistance";
inline constexpr char kAvoidCount[] = "AvoidCount";
inline constexpr char kAvoidBuffer[] = "AvoidBuffer";
inline constexpr char kApproachReviseInterpolateParam[] = "ApproachReviseInterpolateParam";
inline constexpr char kApproachReviseInterpolateAccel[] = "ApproachReviseInterpolateAccel";

float& getRevertInterpolateParam(PlayerCameraCollision& owner);
float& getRevertInterpolateParamFast(PlayerCameraCollision& owner);
float& getRevertInterpolateAccel(PlayerCameraCollision& owner);
float& getRevertInterpolateAccelFast(PlayerCameraCollision& owner);
float& getForecastInterpolateParam(PlayerCameraCollision& owner);
float& getForecastInterpolateAccel(PlayerCameraCollision& owner);
float& getRetryDistance(PlayerCameraCollision& owner);
int& getAvoidCount(PlayerCameraCollision& owner);
int& getAvoidBuffer(PlayerCameraCollision& owner);
float& getApproachReviseInterpolateParam(PlayerCameraCollision& owner);
float& getApproachReviseInterpolateAccel(PlayerCameraCollision& owner);
}  // namespace PlayerCameraCollisionFields

pp::VisitResult visitValues(PlayerCameraCollision& owner, pp::ValueVisitor& visitor) {
    namespace fields = PlayerCameraCollisionFields;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getRevertInterpolateParam>{fields::kRevertInterpolateParam},
        pp::AccessorValueField<&fields::getRevertInterpolateParamFast>{fields::kRevertInterpolateParamFast},
        pp::AccessorValueField<&fields::getRevertInterpolateAccel>{fields::kRevertInterpolateAccel},
        pp::AccessorValueField<&fields::getRevertInterpolateAccelFast>{fields::kRevertInterpolateAccelFast},
        pp::AccessorValueField<&fields::getForecastInterpolateParam>{fields::kForecastInterpolateParam},
        pp::AccessorValueField<&fields::getForecastInterpolateAccel>{fields::kForecastInterpolateAccel},
        pp::AccessorValueField<&fields::getRetryDistance>{fields::kRetryDistance},
        pp::AccessorValueField<&fields::getAvoidCount>{fields::kAvoidCount},
        pp::AccessorValueField<&fields::getAvoidBuffer>{fields::kAvoidBuffer},
        pp::AccessorValueField<&fields::getApproachReviseInterpolateParam>{fields::kApproachReviseInterpolateParam},
        pp::AccessorValueField<&fields::getApproachReviseInterpolateAccel>{fields::kApproachReviseInterpolateAccel});
}

namespace [[gnu::visibility("hidden")]] PlayerCameraParamHorseRevolveFields {
pp::VisitResult visitBase(PlayerCameraParamHorseRevolve& owner, pp::ValueVisitor& visitor);

inline constexpr char kLatTarget[] = "LatTarget";
inline constexpr char kLatCus[] = "LatCus";
inline constexpr char kIsKeepLat[] = "IsKeepLat";
inline constexpr char kLngTarget[] = "LngTarget";
inline constexpr char kLngCus[] = "LngCus";
inline constexpr char kIsKeepLng[] = "IsKeepLng";
inline constexpr char kRadiusMin[] = "RadiusMin";
inline constexpr char kRadiusMax[] = "RadiusMax";
inline constexpr char kRadiusCus[] = "RadiusCus";
inline constexpr char kSideOffset[] = "SideOffset";
inline constexpr char kSideOffsetCus[] = "SideOffsetCus";
inline constexpr char kWorldBaseOffset[] = "WorldBaseOffset";
inline constexpr char kPlayerBaseOffset[] = "PlayerBaseOffset";
inline constexpr char kAtHCus[] = "AtHCus";
inline constexpr char kAtHCusSword[] = "AtHCusSword";
inline constexpr char kAtVCus[] = "AtVCus";
inline constexpr char kFovy[] = "Fovy";
inline constexpr char kFovyCus[] = "FovyCus";
inline constexpr char kStartCus[] = "StartCus";

float& getLatTarget(PlayerCameraParamHorseRevolve& owner);
float& getLatCus(PlayerCameraParamHorseRevolve& owner);
bool& getIsKeepLat(PlayerCameraParamHorseRevolve& owner);
float& getLngTarget(PlayerCameraParamHorseRevolve& owner);
float& getLngCus(PlayerCameraParamHorseRevolve& owner);
bool& getIsKeepLng(PlayerCameraParamHorseRevolve& owner);
float& getRadiusMin(PlayerCameraParamHorseRevolve& owner);
float& getRadiusMax(PlayerCameraParamHorseRevolve& owner);
float& getRadiusCus(PlayerCameraParamHorseRevolve& owner);
float& getSideOffset(PlayerCameraParamHorseRevolve& owner);
float& getSideOffsetCus(PlayerCameraParamHorseRevolve& owner);
sead::Vector3f& getWorldBaseOffset(PlayerCameraParamHorseRevolve& owner);
sead::Vector3f& getPlayerBaseOffset(PlayerCameraParamHorseRevolve& owner);
float& getAtHCus(PlayerCameraParamHorseRevolve& owner);
float& getAtHCusSword(PlayerCameraParamHorseRevolve& owner);
float& getAtVCus(PlayerCameraParamHorseRevolve& owner);
float& getFovy(PlayerCameraParamHorseRevolve& owner);
float& getFovyCus(PlayerCameraParamHorseRevolve& owner);
float& getStartCus(PlayerCameraParamHorseRevolve& owner);
}  // namespace PlayerCameraParamHorseRevolveFields

pp::VisitResult visitValues(PlayerCameraParamHorseRevolve& owner, pp::ValueVisitor& visitor) {
    namespace fields = PlayerCameraParamHorseRevolveFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getLatTarget>{fields::kLatTarget},
        pp::AccessorValueField<&fields::getLatCus>{fields::kLatCus},
        pp::AccessorValueField<&fields::getIsKeepLat>{fields::kIsKeepLat},
        pp::AccessorValueField<&fields::getLngTarget>{fields::kLngTarget},
        pp::AccessorValueField<&fields::getLngCus>{fields::kLngCus},
        pp::AccessorValueField<&fields::getIsKeepLng>{fields::kIsKeepLng},
        pp::AccessorValueField<&fields::getRadiusMin>{fields::kRadiusMin},
        pp::AccessorValueField<&fields::getRadiusMax>{fields::kRadiusMax},
        pp::AccessorValueField<&fields::getRadiusCus>{fields::kRadiusCus},
        pp::AccessorValueField<&fields::getSideOffset>{fields::kSideOffset},
        pp::AccessorValueField<&fields::getSideOffsetCus>{fields::kSideOffsetCus},
        pp::AccessorValueField<&fields::getWorldBaseOffset>{fields::kWorldBaseOffset},
        pp::AccessorValueField<&fields::getPlayerBaseOffset>{fields::kPlayerBaseOffset},
        pp::AccessorValueField<&fields::getAtHCus>{fields::kAtHCus},
        pp::AccessorValueField<&fields::getAtHCusSword>{fields::kAtHCusSword},
        pp::AccessorValueField<&fields::getAtVCus>{fields::kAtVCus},
        pp::AccessorValueField<&fields::getFovy>{fields::kFovy},
        pp::AccessorValueField<&fields::getFovyCus>{fields::kFovyCus},
        pp::AccessorValueField<&fields::getStartCus>{fields::kStartCus});
}

namespace [[gnu::visibility("hidden")]] PlayerCameraParamTailFields {
pp::VisitResult visitBase(PlayerCameraParamTail& owner, pp::ValueVisitor& visitor);

inline constexpr char kLatMin[] = "LatMin";
inline constexpr char kLatMax[] = "LatMax";
inline constexpr char kRadius[] = "Radius";
inline constexpr char kRadiusDolly[] = "RadiusDolly";
inline constexpr char kOffsetYMin[] = "OffsetYMin";
inline constexpr char kOffsetYMax[] = "OffsetYMax";
inline constexpr char kOffsetYCurve[] = "OffsetYCurve";
inline constexpr char kAtBaseOfsY[] = "AtBaseOfsY";
inline constexpr char kFovy[] = "Fovy";
inline constexpr char kDstAngle[] = "DstAngle";
inline constexpr char kStartInterpolateParam[] = "StartInterpolateParam";
inline constexpr char kResetInterpolateParam[] = "ResetInterpolateParam";
inline constexpr char kPanSpeedParam[] = "PanSpeedParam";
inline constexpr char kKeepAngleMargin[] = "KeepAngleMargin";
inline constexpr char kVerticalPanSpeedScale[] = "VerticalPanSpeedScale";
inline constexpr char kTargetSpeedMax[] = "TargetSpeedMax";
inline constexpr char kLerpLatBeforeClimbUp[] = "LerpLatBeforeClimbUp";
inline constexpr char kLerpLatBeforeStandDown[] = "LerpLatBeforeStandDown";

float& getLatMin(PlayerCameraParamTail& owner);
float& getLatMax(PlayerCameraParamTail& owner);
float& getRadius(PlayerCameraParamTail& owner);
float& getRadiusDolly(PlayerCameraParamTail& owner);
float& getOffsetYMin(PlayerCameraParamTail& owner);
float& getOffsetYMax(PlayerCameraParamTail& owner);
pp::Curve& getOffsetYCurve(PlayerCameraParamTail& owner);
float& getAtBaseOfsY(PlayerCameraParamTail& owner);
float& getFovy(PlayerCameraParamTail& owner);
float& getDstAngle(PlayerCameraParamTail& owner);
float& getStartInterpolateParam(PlayerCameraParamTail& owner);
float& getResetInterpolateParam(PlayerCameraParamTail& owner);
float& getPanSpeedParam(PlayerCameraParamTail& owner);
float& getKeepAngleMargin(PlayerCameraParamTail& owner);
float& getVerticalPanSpeedScale(PlayerCameraParamTail& owner);
float& getTargetSpeedMax(PlayerCameraParamTail& owner);
float& getLerpLatBeforeClimbUp(PlayerCameraParamTail& owner);
float& getLerpLatBeforeStandDown(PlayerCameraParamTail& owner);
}  // namespace PlayerCameraParamTailFields

pp::VisitResult visitValues(PlayerCameraParamTail& owner, pp::ValueVisitor& visitor) {
    namespace fields = PlayerCameraParamTailFields;

    if (PP_PARAM_EXPECT_BASE_STOP(fields::visitBase(owner, visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getLatMin>{fields::kLatMin},
        pp::AccessorValueField<&fields::getLatMax>{fields::kLatMax},
        pp::AccessorValueField<&fields::getRadius>{fields::kRadius},
        pp::AccessorValueField<&fields::getRadiusDolly>{fields::kRadiusDolly},
        pp::AccessorValueField<&fields::getOffsetYMin>{fields::kOffsetYMin},
        pp::AccessorValueField<&fields::getOffsetYMax>{fields::kOffsetYMax},
        pp::AccessorValueField<&fields::getOffsetYCurve>{fields::kOffsetYCurve},
        pp::AccessorValueField<&fields::getAtBaseOfsY>{fields::kAtBaseOfsY},
        pp::AccessorValueField<&fields::getFovy>{fields::kFovy},
        pp::AccessorValueField<&fields::getDstAngle>{fields::kDstAngle},
        pp::AccessorValueField<&fields::getStartInterpolateParam>{fields::kStartInterpolateParam},
        pp::AccessorValueField<&fields::getResetInterpolateParam>{fields::kResetInterpolateParam},
        pp::AccessorValueField<&fields::getPanSpeedParam>{fields::kPanSpeedParam},
        pp::AccessorValueField<&fields::getKeepAngleMargin>{fields::kKeepAngleMargin},
        pp::AccessorValueField<&fields::getVerticalPanSpeedScale>{fields::kVerticalPanSpeedScale},
        pp::AccessorValueField<&fields::getTargetSpeedMax>{fields::kTargetSpeedMax},
        pp::AccessorValueField<&fields::getLerpLatBeforeClimbUp>{fields::kLerpLatBeforeClimbUp},
        pp::AccessorValueField<&fields::getLerpLatBeforeStandDown>{fields::kLerpLatBeforeStandDown});
}

namespace [[gnu::visibility("hidden")]] PlayerCameraRidingParamFields {
inline constexpr char kVehicleSideOffsetRate[] = "VehicleSideOffsetRate";
inline constexpr char kMotorcycleDrawFollowingMatrix[] = "MotorcycleDrawFollowingMatrix";
inline constexpr char kMotorcycleDrawSideOffsetGraph[] = "MotorcycleDrawSideOffsetGraph";
inline constexpr char kMotorcycleDebugInt[] = "MotorcycleDebugInt";
inline constexpr char kMotorcycleDebugFloat[] = "MotorcycleDebugFloat";
inline constexpr char kMCAimSideOffsetByLeaning[] = "MCAimSideOffsetByLeaning";

float& getVehicleSideOffsetRate(PlayerCameraRidingParam& owner);
bool& getMotorcycleDrawFollowingMatrix(PlayerCameraRidingParam& owner);
bool& getMotorcycleDrawSideOffsetGraph(PlayerCameraRidingParam& owner);
int& getMotorcycleDebugInt(PlayerCameraRidingParam& owner);
float& getMotorcycleDebugFloat(PlayerCameraRidingParam& owner);
float& getMCAimSideOffsetByLeaning(PlayerCameraRidingParam& owner);
}  // namespace PlayerCameraRidingParamFields

pp::VisitResult visitValues(PlayerCameraRidingParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = PlayerCameraRidingParamFields;

    return pp::visitValueFields(owner, visitor,
        pp::AccessorValueField<&fields::getVehicleSideOffsetRate>{fields::kVehicleSideOffsetRate},
        pp::AccessorValueField<&fields::getMotorcycleDrawFollowingMatrix>{fields::kMotorcycleDrawFollowingMatrix},
        pp::AccessorValueField<&fields::getMotorcycleDrawSideOffsetGraph>{fields::kMotorcycleDrawSideOffsetGraph},
        pp::AccessorValueField<&fields::getMotorcycleDebugInt>{fields::kMotorcycleDebugInt},
        pp::AccessorValueField<&fields::getMotorcycleDebugFloat>{fields::kMotorcycleDebugFloat},
        pp::AccessorValueField<&fields::getMCAimSideOffsetByLeaning>{fields::kMCAimSideOffsetByLeaning});
}

}  // namespace game::camera
