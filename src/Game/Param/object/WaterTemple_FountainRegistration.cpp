#include "game/param/object/WaterTemple_FountainRegistration.h"
#include "pp/ppCurveField.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::WaterTemple_Fountain> { using Type = engine::actor::GameParameterBase; };
template <> [[gnu::always_inline]] inline const TypeInfo* typeOf<game::object::WaterTemple_FountainRegistration>() {
    return typeOf<game::object::WaterTemple_Fountain>();
}

extern template class TypedParam<float>;
extern template class TypedParam<pp::Curve>;
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
}  // namespace pp

namespace game::object {

namespace WaterTemple_FountainKeys {
__attribute__((visibility("hidden"))) inline constexpr char FountainLengthSpeed[] = "FountainLengthSpeed";
__attribute__((visibility("hidden"))) inline constexpr char FountainMinSpeed[] = "FountainMinSpeed";
__attribute__((visibility("hidden"))) inline constexpr char RiderRotate_X[] = "RiderRotate_X";
__attribute__((visibility("hidden"))) inline constexpr char RiderRotate_Z[] = "RiderRotate_Z";
__attribute__((visibility("hidden"))) inline constexpr char RiderRotate_Frame[] = "RiderRotate_Frame";
__attribute__((visibility("hidden"))) inline constexpr char RideOnActor_InFrame[] = "RideOnActor_InFrame";
__attribute__((visibility("hidden"))) inline constexpr char RideOnActor_OutFrame[] = "RideOnActor_OutFrame";
__attribute__((visibility("hidden"))) inline constexpr char RideOnActor_RotAngle[] = "RideOnActor_RotAngle";
__attribute__((visibility("hidden"))) inline constexpr char RideOnActor_RotRatio[] = "RideOnActor_RotRatio";
}

namespace WaterTemple_FountainDefaults {
extern __attribute__((visibility("hidden"))) const float FountainLengthSpeed;
extern __attribute__((visibility("hidden"))) const float FountainMinSpeed;
extern __attribute__((visibility("hidden"))) const float RiderRotate_XPoints[2];
__attribute__((visibility("hidden"), always_inline)) inline const pp::Curve& getRiderRotate_X() {
    static const pp::Curve curve{3ul, 1.0f, 2, RiderRotate_XPoints};
    return curve;
}
extern __attribute__((visibility("hidden"))) const float RiderRotate_ZPoints[2];
__attribute__((visibility("hidden"), always_inline)) inline const pp::Curve& getRiderRotate_Z() {
    static const pp::Curve curve{4ul, 1.0f, 2, RiderRotate_ZPoints};
    return curve;
}
extern __attribute__((visibility("hidden"))) const float RiderRotate_Frame;
extern __attribute__((visibility("hidden"))) const float RideOnActor_InFrame;
extern __attribute__((visibility("hidden"))) const float RideOnActor_OutFrame;
extern __attribute__((visibility("hidden"))) const float RideOnActor_RotAngle;
extern __attribute__((visibility("hidden"))) const float RideOnActor_RotRatio;
}

pp::VisitResult WaterTemple_FountainRegistration::vfn_18(pp::ParamVisitor& visitor) {
    using Fields = WaterTemple_FountainRegistration;
    namespace keys = WaterTemple_FountainKeys;
    namespace defaults = WaterTemple_FountainDefaults;

    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (__builtin_expect_with_probability(pp::registerCurveTableField<true>(
            visitor, this, keys::FountainLengthSpeed, mFountainLengthSpeed,
            &Fields::mFountainLengthSpeedOverride, 0, defaults::FountainLengthSpeed), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::registerCurveTableField(
            visitor, this, keys::FountainMinSpeed, mFountainMinSpeed,
            &Fields::mFountainMinSpeedOverride, 1, defaults::FountainMinSpeed), true, 0.425))
        return pp::VisitResult::Stop;
    const auto& defaultRiderRotate_X = defaults::getRiderRotate_X();
    if (__builtin_expect_with_probability(pp::registerCurveTableField(
            visitor, this, keys::RiderRotate_X, mRiderRotate_X,
            &Fields::mRiderRotate_XOverride, 2, defaultRiderRotate_X), true, 0.425))
        return pp::VisitResult::Stop;
    const auto& defaultRiderRotate_Z = defaults::getRiderRotate_Z();
    if (__builtin_expect_with_probability(pp::registerCurveTableField(
            visitor, this, keys::RiderRotate_Z, mRiderRotate_Z,
            &Fields::mRiderRotate_ZOverride, 3, defaultRiderRotate_Z), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::registerCurveTableField(
            visitor, this, keys::RiderRotate_Frame, mRiderRotate_Frame,
            &Fields::mRiderRotate_FrameOverride, 4, defaults::RiderRotate_Frame), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::registerCurveTableField(
            visitor, this, keys::RideOnActor_InFrame, mRideOnActor_InFrame,
            &Fields::mRideOnActor_InFrameOverride, 5, defaults::RideOnActor_InFrame), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::registerCurveTableField(
            visitor, this, keys::RideOnActor_OutFrame, mRideOnActor_OutFrame,
            &Fields::mRideOnActor_OutFrameOverride, 6, defaults::RideOnActor_OutFrame), true, 0.425))
        return pp::VisitResult::Stop;
    if (__builtin_expect_with_probability(pp::registerCurveTableField(
            visitor, this, keys::RideOnActor_RotAngle, mRideOnActor_RotAngle,
            &Fields::mRideOnActor_RotAngleOverride, 7, defaults::RideOnActor_RotAngle), true, 0.425))
        return pp::VisitResult::Stop;
    return pp::registerCurveTableField(
            visitor, this, keys::RideOnActor_RotRatio, mRideOnActor_RotRatio,
            &Fields::mRideOnActor_RotRatioOverride, 8, defaults::RideOnActor_RotRatio) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
}

}  // namespace game::object
