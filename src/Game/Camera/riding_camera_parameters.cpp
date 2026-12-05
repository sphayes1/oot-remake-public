#include "game/camera/ridingCameraParameters.h"

namespace pp {
template <> struct ParamParent<game::camera::PlayerCameraRidingParam> { using Type = pp::TypedParamBase; };
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class ParamClassInfo<pp::TypedParamBase>;
}  // namespace pp

namespace game::camera {

namespace __attribute__((visibility("hidden"))) PlayerCameraRidingParamKeys {
inline constexpr char VehicleSideOffsetRate[] = "VehicleSideOffsetRate";
inline constexpr char MotorcycleDrawFollowingMatrix[] = "MotorcycleDrawFollowingMatrix";
inline constexpr char MotorcycleDrawSideOffsetGraph[] = "MotorcycleDrawSideOffsetGraph";
inline constexpr char MotorcycleDebugInt[] = "MotorcycleDebugInt";
inline constexpr char MotorcycleDebugFloat[] = "MotorcycleDebugFloat";
inline constexpr char MCAimSideOffsetByLeaning[] = "MCAimSideOffsetByLeaning";
}

namespace __attribute__((visibility("hidden"))) PlayerCameraRidingParamDefaults {
inline constexpr float VehicleSideOffsetRate = 28.57f;
inline constexpr bool MotorcycleDrawFollowingMatrix = false;
inline constexpr bool MotorcycleDrawSideOffsetGraph = false;
inline constexpr int MotorcycleDebugInt = 0;
inline constexpr float MotorcycleDebugFloat = 0.0f;
inline constexpr float MCAimSideOffsetByLeaning = 1.5f;
}

pp::VisitResult PlayerCameraRidingParam::registerFields(pp::ParamVisitor& visitor) {
    using Owner = PlayerCameraRidingParam;
    namespace keys = PlayerCameraRidingParamKeys;
    namespace defaults = PlayerCameraRidingParamDefaults;

    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::VehicleSideOffsetRate, mVehicleSideOffsetRate,
                             &Owner::mVehicleSideOffsetRateOverride, 0, defaults::VehicleSideOffsetRate)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::MotorcycleDrawFollowingMatrix, mMotorcycleDrawFollowingMatrix,
                             &Owner::mMotorcycleDrawFollowingMatrixOverride, 1, defaults::MotorcycleDrawFollowingMatrix)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::MotorcycleDrawSideOffsetGraph, mMotorcycleDrawSideOffsetGraph,
                             &Owner::mMotorcycleDrawSideOffsetGraphOverride, 2, defaults::MotorcycleDrawSideOffsetGraph)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::MotorcycleDebugInt, mMotorcycleDebugInt,
                             &Owner::mMotorcycleDebugIntOverride, 3, defaults::MotorcycleDebugInt)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, keys::MotorcycleDebugFloat, mMotorcycleDebugFloat,
                             &Owner::mMotorcycleDebugFloatOverride, 4, defaults::MotorcycleDebugFloat)))
        return pp::VisitResult::Stop;
    return visitor.field<Owner>(this, keys::MCAimSideOffsetByLeaning, mMCAimSideOffsetByLeaning,
                             &Owner::mMCAimSideOffsetByLeaningOverride, 7, defaults::MCAimSideOffsetByLeaning) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::camera
