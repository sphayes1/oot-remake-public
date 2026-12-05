#include "gsys/DirectionalGlareSettings.h"

namespace gsys::light {

extern __attribute__((visibility("hidden"))) const GlareDispatch directionalGlareDispatch;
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
extern const char GlareDir[];
extern const char GlareDirLabel[];
extern const char GlareIntensity[];
extern const char GlareIntensityLabel[];
extern const char GlareDepthOfs[];
extern const char GlareDepthOfsLabel[];
extern const char empty[];
}  // namespace names

void registerDirectionalField(agl::detail::ParameterBase*, const sead::SafeString&,
                              const sead::SafeString&, const sead::SafeString&, DirectionalLightBase*);

extern const sead::Vector3f defaultGlareDirection;

inline DirectionalGlareBase::DirectionalGlareBase() {
    methods = directionalGlareDispatch.primary;
    delegateMethods = directionalGlareDispatch.secondary;
}

template <class T>
inline DirectionalField<T>::DirectionalField(DirectionalLightBase* owner,
                                            const sead::SafeString& key,
                                            const sead::SafeString& label, const T& initial) {
    registerDirectionalField(&parameter, key, label, names::empty, owner);
    parameter.value = initial;
}

DirectionalGlareSettings::DirectionalGlareSettings()
    : mSpecularSize(this, names::SpecularSize, names::SpecularSizeLabel, 0.0f),
      mIsGlare(this, names::IsGlare, names::IsGlareLabel, false),
      mGlareShape(this, names::GlareShape, names::GlareShapeLabel, 0),
      mGlareSize(this, names::GlareSize, names::GlareSizeLabel, 10.0f),
      mGlareDirPower(this, names::GlareDirPower, names::GlareDirPowerLabel, 0.0f),
      mGlareDir(this, names::GlareDir, names::GlareDirLabel, defaultGlareDirection),
      mGlareIntensity(this, names::GlareIntensity, names::GlareIntensityLabel, 1.0f),
      mGlareDepthOfs(this, names::GlareDepthOfs, names::GlareDepthOfsLabel, 0.0f) {}

}  // namespace gsys::light
