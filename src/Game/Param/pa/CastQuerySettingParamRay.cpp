#include "game/param/pa/CastQuerySettingParamRay.h"

namespace game::pa { class CastQuerySettingParamBase; }

namespace pp {
template <> struct ParamParent<game::pa::CastQuerySettingParamRay> { using Type = game::pa::CastQuerySettingParamBase; };
extern template class __attribute__((visibility("hidden"))) ParamClassInfo<game::pa::CastQuerySettingParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) CastQuerySettingParamRayKeys {
inline constexpr char ThroughHitInsideRay[] = "ThroughHitInsideRay";
inline constexpr char CollectType[] = "CollectType";
}  // namespace CastQuerySettingParamRayKeys

namespace __attribute__((visibility("hidden"))) CastQuerySettingParamRayDefaults {
extern const bool ThroughHitInsideRay;  // retail default: false (@ 0x83f200c8)
extern const sead::SafeString CollectType;
}  // namespace CastQuerySettingParamRayDefaults

pp::VisitResult CastQuerySettingParamRay::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<CastQuerySettingParamRay>(this, CastQuerySettingParamRayKeys::ThroughHitInsideRay, mThroughHitInsideRay,
            &CastQuerySettingParamRay::mThroughHitInsideRayOverride, 0, CastQuerySettingParamRayDefaults::ThroughHitInsideRay))
        return pp::VisitResult::Stop;
    if (visitor.field<CastQuerySettingParamRay>(this, CastQuerySettingParamRayKeys::CollectType, mCollectType,
            &CastQuerySettingParamRay::mCollectTypeOverride, 1, CastQuerySettingParamRayDefaults::CollectType))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
