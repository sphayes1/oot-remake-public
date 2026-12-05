#include "agl/HemisphereLightParam.h"
#include "pp/ppGuardedParamType.h"

namespace agl { class EnvObjParam; }

namespace pp {
template <> struct ParamParent<agl::HemisphereLightParam> { using Type = agl::EnvObjParam; };
extern template class ParamClassInfo<agl::EnvObjParam>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Color4f>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) HemisphereLightParamKeys {
inline constexpr char SkyColor[] = "SkyColor";
inline constexpr char GroundColor[] = "GroundColor";
inline constexpr char Intensity[] = "Intensity";
inline constexpr char Direction[] = "Direction";
}  // namespace HemisphereLightParamKeys

namespace __attribute__((visibility("hidden"))) HemisphereLightParamDefaults {
extern const pp::Color4f SkyColor;
extern const pp::Color4f GroundColor;
extern const float Intensity;
extern const sead::Vector3f Direction;
}  // namespace HemisphereLightParamDefaults

pp::VisitResult HemisphereLightParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[unlikely]]
        return pp::VisitResult::Stop;

    using Self = HemisphereLightParam;
    using pp::visitRegisteredField;
    namespace keys = HemisphereLightParamKeys;
    namespace defaults = HemisphereLightParamDefaults;

    if (visitRegisteredField<Self, true>(
            visitor, this, keys::SkyColor, mSkyColor, &Self::mSkyColorOverride,
            0, defaults::SkyColor)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::GroundColor, mGroundColor, &Self::mGroundColorOverride,
            1, defaults::GroundColor)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::Intensity, mIntensity, &Self::mIntensityOverride,
            2, defaults::Intensity)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::Direction, mDirection, &Self::mDirectionOverride,
            3, defaults::Direction)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
