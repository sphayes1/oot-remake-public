#include "agl/lightingParameterFieldMethods.h"
#include "pp/ppParamVisitProfile.h"

namespace agl {

namespace [[gnu::visibility("hidden")]] ColorCorrectionStepHueRangeEffectParamObjectKeys {
inline constexpr char kRed[] = "Red";
inline constexpr char kYellow[] = "Yellow";
inline constexpr char kGreen[] = "Green";
inline constexpr char kCyan[] = "Cyan";
inline constexpr char kBlue[] = "Blue";
inline constexpr char kMagenta[] = "Magenta";
}  // namespace ColorCorrectionStepHueRangeEffectParamObjectKeys

pp::VisitResult ColorCorrectionStepHueRangeEffectParamObjectParameters::visitObjects(pp::ObjectVisitor& visitor) {
    using Self = ColorCorrectionStepHueRangeEffectParamObjectParameters;
    namespace keys = ColorCorrectionStepHueRangeEffectParamObjectKeys;

    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    if (visitor.field(keys::kRed,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mRed, &Self::mOverrideFlags, 0)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kYellow,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mYellow, &Self::mOverrideFlags, 1)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kGreen,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mGreen, &Self::mOverrideFlags, 2)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kCyan,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mCyan, &Self::mOverrideFlags, 3)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kBlue,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mBlue, &Self::mOverrideFlags, 4)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kMagenta,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mMagenta, &Self::mOverrideFlags, 5)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

namespace [[gnu::visibility("hidden")]] ColorCorrectionStepLuminanceRangeEffectParamObjectKeys {
inline constexpr char kLow[] = "Low";
inline constexpr char kMid[] = "Mid";
inline constexpr char kHigh[] = "High";
}  // namespace ColorCorrectionStepLuminanceRangeEffectParamObjectKeys

pp::VisitResult ColorCorrectionStepLuminanceRangeEffectParamObjectParameters::visitObjects(pp::ObjectVisitor& visitor) {
    using Self = ColorCorrectionStepLuminanceRangeEffectParamObjectParameters;
    namespace keys = ColorCorrectionStepLuminanceRangeEffectParamObjectKeys;

    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    if (visitor.field(keys::kLow,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mLow, &Self::mOverrideFlags, 0)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kMid,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mMid, &Self::mOverrideFlags, 1)))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::kHigh,
            pp::resolveObject(*this, &Self::mParent,
                              &Self::mHigh, &Self::mOverrideFlags, 2)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl

namespace pp {
extern template class TypedParam<float>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace agl {

namespace [[gnu::visibility("hidden")]] HemisphereLightParamValueAccessors {
pp::VisitResult visitBase(HemisphereLightParam& owner, pp::ValueVisitor& visitor);

inline constexpr char kSkyColor[] = "SkyColor";
inline constexpr char kGroundColor[] = "GroundColor";
inline constexpr char kIntensity[] = "Intensity";
inline constexpr char kDirection[] = "Direction";

pp::Color4f& getSkyColor(HemisphereLightParam& owner);
pp::Color4f& getGroundColor(HemisphereLightParam& owner);
float& getIntensity(HemisphereLightParam& owner);
sead::Vector3f& getDirection(HemisphereLightParam& owner);
}  // namespace HemisphereLightParamValueAccessors

pp::VisitResult visitValues(HemisphereLightParam& owner, pp::ValueVisitor& visitor) {
    namespace fields = HemisphereLightParamValueAccessors;

    if (fields::visitBase(owner, visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(fields::kSkyColor, fields::getSkyColor(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kGroundColor, fields::getGroundColor(owner)))
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kIntensity, fields::getIntensity(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(fields::kDirection, fields::getDirection(owner)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
