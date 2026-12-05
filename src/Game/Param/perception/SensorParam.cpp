#include "game/param/perception/SensorParam.h"
#include "pp/ppRegistrationRecord.h"
#include "pp/ppResolvedBinding.h"
#include "pp/ppRotation3fBinding.h"

namespace game::perception { class SenseParamBase; }

namespace pp {
template <> struct ParamParent<game::perception::SensorParam> { using Type = game::perception::SenseParamBase; };
extern template class ParamClassInfo<game::perception::SenseParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Angle>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::perception {

namespace __attribute__((visibility("hidden"))) SensorParamKeys {
inline constexpr char SensorAngle[] = "SensorAngle";
inline constexpr char SensorLengthMax[] = "SensorLengthMax";
inline constexpr char SensorHeightNearTop[] = "SensorHeightNearTop";
inline constexpr char SensorHeightNearBottom[] = "SensorHeightNearBottom";
inline constexpr char SensorHeightFarTop[] = "SensorHeightFarTop";
inline constexpr char SensorHeightFarBottom[] = "SensorHeightFarBottom";
inline constexpr char RayCastDirRotationOffset[] = "RayCastDirRotationOffset";
inline constexpr char NumberOfRayCasts[] = "NumberOfRayCasts";
}  // namespace SensorParamKeys

namespace __attribute__((visibility("hidden"))) SensorParamDefaults {
extern const float SensorAngle;  // retail default: 2.5f (@ 0x83f29c48)
extern const float SensorLengthMax;  // retail default: 22.0f (@ 0x83f29c4c)
extern const float SensorHeightNearTop;  // retail default: 0.0f (@ 0x83f29c50)
extern const float SensorHeightNearBottom;  // retail default: -5.0f (@ 0x83f29c54)
extern const float SensorHeightFarTop;  // retail default: 0.0f (@ 0x83f29c58)
extern const float SensorHeightFarBottom;  // retail default: -15.0f (@ 0x83f29c5c)
extern const sead::Vector3f RayCastDirRotationOffset;
extern const int NumberOfRayCasts;  // retail default: 5 (@ 0x83f29c6c)
}  // namespace SensorParamDefaults

pp::VisitResult SensorParam::vfn_18(pp::ParamVisitor& visitor) {
    pp::Registration field;
    if (PP_PARAM_EXPECT_STOP((visitBase(visitor) == pp::VisitResult::Stop)))
        return pp::VisitResult::Stop;

    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<SensorParam, true>(
                visitor, field, this, SensorParamKeys::SensorAngle, mSensorAngle,
                &SensorParam::mSensorAngleOverride, 0, SensorParamDefaults::SensorAngle))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<SensorParam, false>(
                visitor, field, this, SensorParamKeys::SensorLengthMax, mSensorLengthMax,
                &SensorParam::mSensorLengthMaxOverride, 1, SensorParamDefaults::SensorLengthMax))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<SensorParam, false>(
                visitor, field, this, SensorParamKeys::SensorHeightNearTop, mSensorHeightNearTop,
                &SensorParam::mSensorHeightNearTopOverride, 2, SensorParamDefaults::SensorHeightNearTop))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<SensorParam, false>(
                visitor, field, this, SensorParamKeys::SensorHeightNearBottom, mSensorHeightNearBottom,
                &SensorParam::mSensorHeightNearBottomOverride, 3, SensorParamDefaults::SensorHeightNearBottom))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<SensorParam, false>(
                visitor, field, this, SensorParamKeys::SensorHeightFarTop, mSensorHeightFarTop,
                &SensorParam::mSensorHeightFarTopOverride, 4, SensorParamDefaults::SensorHeightFarTop))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<SensorParam, false>(
                visitor, field, this, SensorParamKeys::SensorHeightFarBottom, mSensorHeightFarBottom,
                &SensorParam::mSensorHeightFarBottomOverride, 5, SensorParamDefaults::SensorHeightFarBottom))))
        return pp::VisitResult::Stop;
    {
        pp::Rotation3fBinding rotation(mRayCastDirRotationOffsetDegrees, mRayCastDirRotationOffsetRadians);
        const auto* type = pp::registeredType<SensorParam, SensorParam, false>();
        field = {SensorParamKeys::RayCastDirRotationOffset, type, &mRayCastDirRotationOffsetOverride, 6,
                 this, &rotation, &SensorParamDefaults::RayCastDirRotationOffset};
        if (PP_PARAM_EXPECT_STOP((visitor.visit(field) == pp::VisitResult::Stop)))
            return pp::VisitResult::Stop;
    }
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<SensorParam, false>(
                visitor, field, this, SensorParamKeys::NumberOfRayCasts, mNumberOfRayCasts,
                &SensorParam::mNumberOfRayCastsOverride, 7, SensorParamDefaults::NumberOfRayCasts))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

pp::VisitResult SensorParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;
    if (pp::visitResolvedBinding<pp::TypedParam<pp::Angle>>(
            visitor, SensorParamKeys::SensorAngle, getSensorAngleDegrees(), getSensorAngleRadians()))
        return pp::VisitResult::Stop;
    if (pp::visitResolvedScalar(visitor, SensorParamKeys::SensorLengthMax, getSensorLengthMax()))
        return pp::VisitResult::Stop;
    if (pp::visitResolvedScalar(visitor, SensorParamKeys::SensorHeightNearTop, getSensorHeightNearTop()))
        return pp::VisitResult::Stop;
    if (pp::visitResolvedScalar(visitor, SensorParamKeys::SensorHeightNearBottom, getSensorHeightNearBottom()))
        return pp::VisitResult::Stop;
    if (pp::visitResolvedScalar(visitor, SensorParamKeys::SensorHeightFarTop, getSensorHeightFarTop()))
        return pp::VisitResult::Stop;
    if (pp::visitResolvedScalar(visitor, SensorParamKeys::SensorHeightFarBottom, getSensorHeightFarBottom()))
        return pp::VisitResult::Stop;
    if (pp::visitResolvedBinding<pp::Rotation3fBinding>(
            visitor, SensorParamKeys::RayCastDirRotationOffset,
            getRayCastDirRotationOffsetDegrees(), getRayCastDirRotationOffsetRadians()))
        return pp::VisitResult::Stop;
    if (pp::visitResolvedScalar(visitor, SensorParamKeys::NumberOfRayCasts, getNumberOfRayCasts()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::perception
