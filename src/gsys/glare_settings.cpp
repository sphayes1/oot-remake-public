#include "gsys/GlareSettings.h"

namespace gsys::light {

extern __attribute__((visibility("hidden"))) const GlareDispatch glareDispatch;
namespace __attribute__((visibility("hidden"))) names {
extern const char SpecularSize[];
extern const char SpecularSizeLabel[];
extern const char IsGlare[];
extern const char IsGlareLabel[];
extern const char GlareShape[];
extern const char GlareShapeLabel[];
extern const char GlareSize[];
extern const char GlareSizeLabel[];
extern const char GlareDirPower[];
extern const char GlareDirPowerLabel[];
extern const char GlareIntensity[];
extern const char GlareIntensityLabel[];
extern const char GlareDepthOfs[];
extern const char GlareDepthOfsLabel[];
extern const char empty[];
}  // namespace names

extern "C" void registerLightField(agl::detail::ParameterBase*, const sead::SafeString&,
                                   const sead::SafeString&, const sead::SafeString&, LightBase*);

inline GlareLightBase::GlareLightBase() {
    methods = glareDispatch.primary;
    delegateMethods = glareDispatch.secondary;
}

template <class T>
inline LightField<T>::LightField(LightBase* owner, const sead::SafeString& key,
                                 const sead::SafeString& label, T initial) {
    registerLightField(&parameter, key, label, names::empty, owner);
    parameter.value = initial;
}

GlareSettings::GlareSettings()
    : mSpecularSize(this, names::SpecularSize, names::SpecularSizeLabel, 0.0f),
      mIsGlare(this, names::IsGlare, names::IsGlareLabel, false),
      mGlareShape(this, names::GlareShape, names::GlareShapeLabel, 0),
      mGlareSize(this, names::GlareSize, names::GlareSizeLabel, 10.0f),
      mGlareDirPower(this, names::GlareDirPower, names::GlareDirPowerLabel, 0.0f),
      mGlareIntensity(this, names::GlareIntensity, names::GlareIntensityLabel, 1.0f),
      mGlareDepthOfs(this, names::GlareDepthOfs, names::GlareDepthOfsLabel, 0.0f) {}

}  // namespace gsys::light
