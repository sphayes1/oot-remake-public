#include "game/param/sound/DirectivityWithBackLobeParam.h"

namespace game::sound { class DirectivityParam; }

namespace pp {
template <> struct ParamParent<game::sound::DirectivityWithBackLobeParam> { using Type = game::sound::DirectivityParam; };
extern template class ParamClassInfo<game::sound::DirectivityParam>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) DirectivityWithBackLobeParamKeys {
inline constexpr char OuterSphereRadius[] = "OuterSphereRadius";
inline constexpr char InnterSphereRadius[] = "InnterSphereRadius";
}  // namespace DirectivityWithBackLobeParamKeys

namespace __attribute__((visibility("hidden"))) DirectivityWithBackLobeParamDefaults {
extern const float OuterSphereRadius;  // retail default: 0.0f (@ 0x83f30144)
extern const float InnterSphereRadius;  // retail default: 0.0f (@ 0x83f30148)
}  // namespace DirectivityWithBackLobeParamDefaults

pp::VisitResult DirectivityWithBackLobeParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<DirectivityWithBackLobeParam>(this, DirectivityWithBackLobeParamKeys::OuterSphereRadius, mOuterSphereRadius,
            &DirectivityWithBackLobeParam::mOuterSphereRadiusOverride, 0, DirectivityWithBackLobeParamDefaults::OuterSphereRadius))
        return pp::VisitResult::Stop;
    if (visitor.field<DirectivityWithBackLobeParam>(this, DirectivityWithBackLobeParamKeys::InnterSphereRadius, mInnterSphereRadius,
            &DirectivityWithBackLobeParam::mInnterSphereRadiusOverride, 1, DirectivityWithBackLobeParamDefaults::InnterSphereRadius))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
