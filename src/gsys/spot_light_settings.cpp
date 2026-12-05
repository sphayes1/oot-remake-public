#include "gsys/SpotLightSettings.h"

namespace gsys::light {

extern __attribute__((visibility("hidden"))) const PointLightDispatch spotLightDispatch;
namespace __attribute__((visibility("hidden"))) spotLightKeys {
extern const char SpecularSize[];
extern const char SpecularSizeLabel[];
extern const char Direction[];
extern const char DirectionLabel[];
extern const char IsFollowDir[];
extern const char IsFollowDirLabel[];
extern const char Angle[];
extern const char AngleLabel[];
extern const char AngleRange[];
extern const char AnglePenumbra[];
extern const char AnglePenumbraLabel[];
extern const char AngleDamp[];
extern const char AngleDampLabel[];
extern const char DampRange[];
extern const char IsEnableShadow[];
extern const char IsEnableShadowLabel[];
}  // namespace spotLightKeys

extern const sead::Vector3f lightUnitX;

inline SpotLightBase::SpotLightBase() {
    initializeList(spotLightDispatch, 0x3a0);
}

inline SpotLightSettings::RegisteredDirection::RegisteredDirection(
    PointLightBase* owner, const sead::SafeString& key, const sead::SafeString& label) {
    registerPointField(this, key, label, names::empty, owner);
    value = lightUnitX;
}

SpotLightSettings::SpotLightSettings()
    : mSpecularSize(this, spotLightKeys::SpecularSize, spotLightKeys::SpecularSizeLabel, 0.0f),
      mDirection(this, spotLightKeys::Direction, spotLightKeys::DirectionLabel),
      mIsFollowDir(this, spotLightKeys::IsFollowDir, spotLightKeys::IsFollowDirLabel, true),
      mAngle(this, spotLightKeys::Angle, spotLightKeys::AngleLabel, spotLightKeys::AngleRange, 0.8f),
      mAnglePenumbra(this, spotLightKeys::AnglePenumbra, spotLightKeys::AnglePenumbraLabel, spotLightKeys::AngleRange, 0.0f),
      mAngleDamp(this, spotLightKeys::AngleDamp, spotLightKeys::AngleDampLabel, spotLightKeys::DampRange, 1.0f),
      mIsEnableShadow(this, spotLightKeys::IsEnableShadow, spotLightKeys::IsEnableShadowLabel, false) {}

}  // namespace gsys::light
