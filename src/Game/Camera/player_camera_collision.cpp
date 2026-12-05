#include "game/camera/playerCameraCollision.h"

namespace pp {
template <> struct ParamParent<game::camera::PlayerCameraCollision> { using Type = pp::TypedParamBase; };
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class ParamClassInfo<pp::TypedParamBase>;
}  // namespace pp

namespace game::camera {

namespace __attribute__((visibility("hidden"))) PlayerCameraCollisionKeys {
inline constexpr char RevertInterpolateParam[] = "RevertInterpolateParam";
inline constexpr char RevertInterpolateParamFast[] = "RevertInterpolateParamFast";
inline constexpr char RevertInterpolateAccel[] = "RevertInterpolateAccel";
inline constexpr char RevertInterpolateAccelFast[] = "RevertInterpolateAccelFast";
inline constexpr char ForecastInterpolateParam[] = "ForecastInterpolateParam";
inline constexpr char ForecastInterpolateAccel[] = "ForecastInterpolateAccel";
inline constexpr char RetryDistance[] = "RetryDistance";
inline constexpr char AvoidCount[] = "AvoidCount";
inline constexpr char AvoidBuffer[] = "AvoidBuffer";
inline constexpr char ApproachReviseInterpolateParam[] = "ApproachReviseInterpolateParam";
inline constexpr char ApproachReviseInterpolateAccel[] = "ApproachReviseInterpolateAccel";
}

namespace __attribute__((visibility("hidden"))) PlayerCameraCollisionDefaults {
inline constexpr float RevertInterpolateParam = 0.1f;
inline constexpr float RevertInterpolateParamFast = 0.7f;
inline constexpr float RevertInterpolateAccel = 0.01f;
inline constexpr float RevertInterpolateAccelFast = 0.5f;
inline constexpr float ForecastInterpolateParam = 0.1f;
inline constexpr float ForecastInterpolateAccel = 0.025f;
inline constexpr float RetryDistance = 0.17f;
inline constexpr int AvoidCount = 10;
inline constexpr int AvoidBuffer = 16;
inline constexpr float ApproachReviseInterpolateParam = 0.03f;
inline constexpr float ApproachReviseInterpolateAccel = 0.01f;
}

pp::VisitResult PlayerCameraCollision::registerFields(pp::ParamVisitor& visitor) {
    using Owner = PlayerCameraCollision;
    namespace keys = PlayerCameraCollisionKeys;
    namespace defaults = PlayerCameraCollisionDefaults;

    if (visitor.field<Owner>(this, keys::RevertInterpolateParam, mRevertInterpolateParam,
                             &Owner::mRevertInterpolateParamOverride, 0, defaults::RevertInterpolateParam)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::RevertInterpolateParamFast, mRevertInterpolateParamFast,
                             &Owner::mRevertInterpolateParamFastOverride, 1, defaults::RevertInterpolateParamFast)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::RevertInterpolateAccel, mRevertInterpolateAccel,
                             &Owner::mRevertInterpolateAccelOverride, 2, defaults::RevertInterpolateAccel)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::RevertInterpolateAccelFast, mRevertInterpolateAccelFast,
                             &Owner::mRevertInterpolateAccelFastOverride, 3, defaults::RevertInterpolateAccelFast)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::ForecastInterpolateParam, mForecastInterpolateParam,
                             &Owner::mForecastInterpolateParamOverride, 4, defaults::ForecastInterpolateParam)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::ForecastInterpolateAccel, mForecastInterpolateAccel,
                             &Owner::mForecastInterpolateAccelOverride, 5, defaults::ForecastInterpolateAccel)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::RetryDistance, mRetryDistance,
                             &Owner::mRetryDistanceOverride, 6, defaults::RetryDistance)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::AvoidCount, mAvoidCount,
                             &Owner::mAvoidCountOverride, 7, defaults::AvoidCount)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::AvoidBuffer, mAvoidBuffer,
                             &Owner::mAvoidBufferOverride, 8, defaults::AvoidBuffer)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field<Owner>(this, keys::ApproachReviseInterpolateParam, mApproachReviseInterpolateParam,
                             &Owner::mApproachReviseInterpolateParamOverride, 9, defaults::ApproachReviseInterpolateParam)) [[unlikely]]
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::ApproachReviseInterpolateAccel, mApproachReviseInterpolateAccel,
                             &Owner::mApproachReviseInterpolateAccelOverride, 10, defaults::ApproachReviseInterpolateAccel) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::camera
