#include "gsys/AreaLightSettings.h"

namespace gsys::light {

extern __attribute__((visibility("hidden"))) const PointLightDispatch areaLightDispatch;
namespace __attribute__((visibility("hidden"))) areaLightKeys {
extern const char Type[];
extern const char TypeLabel[];
extern const char TypeRange[];
extern const char SourceSize[];
extern const char SourceSizeLabel[];
extern const char SizeRange[];
extern const char Normal[];
extern const char NormalLabel[];
extern const char AxisRange[];
extern const char Tangent[];
extern const char TangentLabel[];
extern const char IsFollowDir[];
extern const char IsFollowDirLabel[];
}  // namespace areaLightKeys

extern const sead::Vector3f lightUnitY;
extern const sead::Vector3f lightUnitX;

inline AreaLightBase::AreaLightBase() {
    initializeList(areaLightDispatch, 0x260);
}

AreaLightSettings::AreaLightSettings()
    : mType(this, areaLightKeys::Type, areaLightKeys::TypeLabel, areaLightKeys::TypeRange, 0),
      mSourceSize(this, areaLightKeys::SourceSize, areaLightKeys::SourceSizeLabel, areaLightKeys::SizeRange, {0.1f, 0.1f}),
      mNormal(this, areaLightKeys::Normal, areaLightKeys::NormalLabel, areaLightKeys::AxisRange, lightUnitY),
      mTangent(this, areaLightKeys::Tangent, areaLightKeys::TangentLabel, areaLightKeys::AxisRange, lightUnitX),
      mIsFollowDir(this, areaLightKeys::IsFollowDir, areaLightKeys::IsFollowDirLabel, true) {}

}  // namespace gsys::light
