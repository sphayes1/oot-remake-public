#include "agl/VolumeMaskParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<agl::VolumeMaskParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
}  // namespace pp

namespace agl {

namespace __attribute__((visibility("hidden"))) VolumeMaskParamKeys {
inline constexpr char Enable[] = "Enable";
inline constexpr char ShadowmapReduceLevel[] = "ShadowmapReduceLevel";
inline constexpr char DepthConvolveMax[] = "DepthConvolveMax";
inline constexpr char ShadowConvolveMax[] = "ShadowConvolveMax";
inline constexpr char UseRaymarch[] = "UseRaymarch";
}  // namespace VolumeMaskParamKeys

namespace __attribute__((visibility("hidden"))) VolumeMaskParamDefaults {
extern const bool Enable;
extern const int ShadowmapReduceLevel;
extern const bool DepthConvolveMax;
extern const bool ShadowConvolveMax;
extern const bool UseRaymarch;
}  // namespace VolumeMaskParamDefaults

pp::VisitResult VolumeMaskParamFields::registerFields(pp::ParamVisitor& visitor) {
    using Self = VolumeMaskParamFields;
    using pp::visitRegisteredField;
    namespace keys = VolumeMaskParamKeys;
    namespace defaults = VolumeMaskParamDefaults;

    if (visitRegisteredField<VolumeMaskParam, true>(
            visitor, this, keys::Enable, mEnable, &Self::mEnableOverride,
            0, defaults::Enable))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<VolumeMaskParam>(
            visitor, this, keys::ShadowmapReduceLevel, mShadowmapReduceLevel, &Self::mShadowmapReduceLevelOverride,
            1, defaults::ShadowmapReduceLevel))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<VolumeMaskParam>(
            visitor, this, keys::DepthConvolveMax, mDepthConvolveMax, &Self::mDepthConvolveMaxOverride,
            2, defaults::DepthConvolveMax))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<VolumeMaskParam>(
            visitor, this, keys::ShadowConvolveMax, mShadowConvolveMax, &Self::mShadowConvolveMaxOverride,
            3, defaults::ShadowConvolveMax))
        return pp::VisitResult::Stop;
    if (visitRegisteredField<VolumeMaskParam>(
            visitor, this, keys::UseRaymarch, mUseRaymarch, &Self::mUseRaymarchOverride,
            4, defaults::UseRaymarch))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace agl
