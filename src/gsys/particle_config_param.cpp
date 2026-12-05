#include "gsys/ParticleConfigParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<gsys::ParticleConfigParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace gsys {

namespace __attribute__((visibility("hidden"))) ParticleConfigParamKeys {
inline constexpr char MaxEmitter[] = "MaxEmitter";
inline constexpr char MaxEmitterSet[] = "MaxEmitterSet";
inline constexpr char MaxSuperStripe[] = "MaxSuperStripe";
inline constexpr char MaxStripe[] = "MaxStripe";
inline constexpr char MaxResource[] = "MaxResource";
inline constexpr char DynamicHeapSize[] = "DynamicHeapSize";
inline constexpr char MemoryPoolHeapSize[] = "MemoryPoolHeapSize";
inline constexpr char DoubleBufferSize[] = "DoubleBufferSize";
inline constexpr char EffectmodelHeapSize[] = "EffectmodelHeapSize";
inline constexpr char EnableParticleLineardepth[] = "EnableParticleLineardepth";
inline constexpr char LightMapName0[] = "LightMapName0";
inline constexpr char LightMapName1[] = "LightMapName1";
inline constexpr char LightMapName2[] = "LightMapName2";
inline constexpr char LightMapName3[] = "LightMapName3";
inline constexpr char LightMapName4[] = "LightMapName4";
inline constexpr char LightMapName5[] = "LightMapName5";
inline constexpr char LightMapName6[] = "LightMapName6";
inline constexpr char LightMapName7[] = "LightMapName7";
}  // namespace ParticleConfigParamKeys

namespace __attribute__((visibility("hidden"))) ParticleConfigParamDefaults {
extern const unsigned int MaxEmitter;
extern const unsigned int MaxEmitterSet;
extern const unsigned int MaxSuperStripe;
extern const unsigned int MaxStripe;
extern const unsigned int MaxResource;
extern const unsigned int DynamicHeapSize;
extern const unsigned int MemoryPoolHeapSize;
extern const unsigned int DoubleBufferSize;
extern const unsigned int EffectmodelHeapSize;
extern const bool EnableParticleLineardepth;
extern const sead::SafeString LightMapName0;
extern const sead::SafeString LightMapName1;
extern const sead::SafeString LightMapName2;
extern const sead::SafeString LightMapName3;
extern const sead::SafeString LightMapName4;
extern const sead::SafeString LightMapName5;
extern const sead::SafeString LightMapName6;
extern const sead::SafeString LightMapName7;
}  // namespace ParticleConfigParamDefaults

pp::VisitResult ParticleConfigParam::vfn_18(pp::ParamVisitor& visitor) {
    using Self = ParticleConfigParam;
    using pp::visitRegisteredField;
    namespace keys = ParticleConfigParamKeys;
    namespace defaults = ParticleConfigParamDefaults;

    if (visitRegisteredField<Self, true>(
            visitor, this, keys::MaxEmitter, mMaxEmitter, &Self::mMaxEmitterOverride,
            0, defaults::MaxEmitter)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::MaxEmitterSet, mMaxEmitterSet, &Self::mMaxEmitterSetOverride,
            1, defaults::MaxEmitterSet)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::MaxSuperStripe, mMaxSuperStripe, &Self::mMaxSuperStripeOverride,
            2, defaults::MaxSuperStripe)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::MaxStripe, mMaxStripe, &Self::mMaxStripeOverride,
            3, defaults::MaxStripe)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::MaxResource, mMaxResource, &Self::mMaxResourceOverride,
            4, defaults::MaxResource)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::DynamicHeapSize, mDynamicHeapSize, &Self::mDynamicHeapSizeOverride,
            5, defaults::DynamicHeapSize)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::MemoryPoolHeapSize, mMemoryPoolHeapSize, &Self::mMemoryPoolHeapSizeOverride,
            6, defaults::MemoryPoolHeapSize)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::DoubleBufferSize, mDoubleBufferSize, &Self::mDoubleBufferSizeOverride,
            7, defaults::DoubleBufferSize)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::EffectmodelHeapSize, mEffectmodelHeapSize, &Self::mEffectmodelHeapSizeOverride,
            8, defaults::EffectmodelHeapSize)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::EnableParticleLineardepth, mEnableParticleLineardepth, &Self::mEnableParticleLineardepthOverride,
            9, defaults::EnableParticleLineardepth)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::LightMapName0, mLightMapName0, &Self::mLightMapName0Override,
            10, defaults::LightMapName0)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::LightMapName1, mLightMapName1, &Self::mLightMapName1Override,
            11, defaults::LightMapName1)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::LightMapName2, mLightMapName2, &Self::mLightMapName2Override,
            12, defaults::LightMapName2)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::LightMapName3, mLightMapName3, &Self::mLightMapName3Override,
            13, defaults::LightMapName3)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::LightMapName4, mLightMapName4, &Self::mLightMapName4Override,
            14, defaults::LightMapName4)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::LightMapName5, mLightMapName5, &Self::mLightMapName5Override,
            15, defaults::LightMapName5)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::LightMapName6, mLightMapName6, &Self::mLightMapName6Override,
            16, defaults::LightMapName6)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitRegisteredField<Self>(
            visitor, this, keys::LightMapName7, mLightMapName7, &Self::mLightMapName7Override,
            17, defaults::LightMapName7)) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

pp::VisitResult ParticleConfigParam::vfn_19(pp::ValueVisitor& visitor) {
    namespace keys = ParticleConfigParamKeys;

    if (visitor.field(keys::MaxEmitter, getMaxEmitter())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::MaxEmitterSet, getMaxEmitterSet()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::MaxSuperStripe, getMaxSuperStripe()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::MaxStripe, getMaxStripe()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::MaxResource, getMaxResource()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DynamicHeapSize, getDynamicHeapSize()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::MemoryPoolHeapSize, getMemoryPoolHeapSize()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DoubleBufferSize, getDoubleBufferSize()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::EffectmodelHeapSize, getEffectmodelHeapSize()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::EnableParticleLineardepth, getEnableParticleLineardepth()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LightMapName0, getLightMapName0()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LightMapName1, getLightMapName1()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LightMapName2, getLightMapName2()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LightMapName3, getLightMapName3()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LightMapName4, getLightMapName4()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LightMapName5, getLightMapName5()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LightMapName6, getLightMapName6()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::LightMapName7, getLightMapName7()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace gsys
