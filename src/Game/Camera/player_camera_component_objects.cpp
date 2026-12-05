#include "game/camera/playerCameraComponentObjects.h"

namespace game::component { class PlayerCameraParam; }

namespace pp {
template <> struct ParamParent<game::component::PlayerCameraParam> { using Type = pp::TypedParamBase; };
extern template struct ParamTypeSlot<game::component::PlayerCameraParam>;
extern template class ParamClassInfo<pp::TypedParamBase>;
template <> struct ParamTypeSlot<game::component::PlayerCameraComponentObjects> : ParamTypeSlot<game::component::PlayerCameraParam> {};
}  // namespace pp

namespace game::component {

namespace [[gnu::visibility("hidden")]] PlayerCameraComponentObjectsKeys {
inline constexpr char kBasicParam[] = "BasicParam";
inline constexpr char kInterpolateFrames[] = "InterpolateFrames";
inline constexpr char kStickSensitivity[] = "StickSensitivity";
inline constexpr char kCameraResetInterpolationType[] = "CameraResetInterpolationType";
inline constexpr char kSpecialCameraVariation[] = "SpecialCameraVariation";
}  // namespace PlayerCameraComponentObjectsKeys

pp::VisitResult PlayerCameraComponentObjects::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = PlayerCameraComponentObjects;
    namespace keys = PlayerCameraComponentObjectsKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field<true>(*this, keys::kBasicParam,
            &Self::mBasicParam, &Self::mOverrides, 0)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kInterpolateFrames,
            &Self::mInterpolateFrames, &Self::mOverrides, 2)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kStickSensitivity,
            &Self::mStickSensitivity, &Self::mOverrides, 8)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kCameraResetInterpolationType,
            &Self::mCameraResetInterpolationType, &Self::mOverrides, 63)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kSpecialCameraVariation,
            &Self::mSpecialCameraVariation, &Self::mOverrides, 65)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
