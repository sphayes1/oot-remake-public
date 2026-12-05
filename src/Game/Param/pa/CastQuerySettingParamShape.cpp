#include "game/param/pa/CastQuerySettingParamShape.h"

namespace game::pa { class CastQuerySettingParamBase; }

namespace pp {
template <> struct ParamParent<game::pa::CastQuerySettingParamShape> { using Type = game::pa::CastQuerySettingParamBase; };
extern template class ParamClassInfo<game::pa::CastQuerySettingParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::pa {

namespace __attribute__((visibility("hidden"))) CastQuerySettingParamShapeKeys {
inline constexpr char CollectType[] = "CollectType";
}  // namespace CastQuerySettingParamShapeKeys

namespace __attribute__((visibility("hidden"))) CastQuerySettingParamShapeDefaults {
extern const sead::SafeString CollectType;
}  // namespace CastQuerySettingParamShapeDefaults

pp::VisitResult CastQuerySettingParamShape::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<CastQuerySettingParamShape>(this, CastQuerySettingParamShapeKeys::CollectType, mCollectType,
            &CastQuerySettingParamShape::mCollectTypeOverride, 0, CastQuerySettingParamShapeDefaults::CollectType))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::pa
