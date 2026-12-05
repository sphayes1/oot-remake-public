#include "gsys/PointGlareSettings.h"

namespace gsys::light {

extern __attribute__((visibility("hidden"))) const PointLightDispatch pointGlareDispatch;
namespace __attribute__((visibility("hidden"))) pointGlareKeys {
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
extern const char IsEnableShadow[];
extern const char IsEnableShadowLabel[];
}  // namespace pointGlareKeys

extern const sead::Vector3f defaultGlareDirection;

inline PointGlareBase::PointGlareBase() {
    initializeList(pointGlareDispatch, 0x330);
}

PointGlareSettings::PointGlareSettings()
    : mSpecularSize(this, pointGlareKeys::SpecularSize, pointGlareKeys::SpecularSizeLabel, 0.0f),
      mIsGlare(this, pointGlareKeys::IsGlare, pointGlareKeys::IsGlareLabel, false),
      mGlareShape(this, pointGlareKeys::GlareShape, pointGlareKeys::GlareShapeLabel, 0),
      mGlareSize(this, pointGlareKeys::GlareSize, pointGlareKeys::GlareSizeLabel, 1.0f),
      mGlareDirPower(this, pointGlareKeys::GlareDirPower, pointGlareKeys::GlareDirPowerLabel, 0.0f),
      mGlareDir(this, pointGlareKeys::GlareDir, pointGlareKeys::GlareDirLabel, defaultGlareDirection),
      mGlareIntensity(this, pointGlareKeys::GlareIntensity, pointGlareKeys::GlareIntensityLabel, 1.0f),
      mGlareDepthOfs(this, pointGlareKeys::GlareDepthOfs, pointGlareKeys::GlareDepthOfsLabel, 0.0f),
      mIsEnableShadow(this, pointGlareKeys::IsEnableShadow, pointGlareKeys::IsEnableShadowLabel, false) {}

}  // namespace gsys::light
