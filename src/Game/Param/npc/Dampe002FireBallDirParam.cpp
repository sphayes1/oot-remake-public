#include "game/param/npc/Dampe002FireBallDirParam.h"

namespace pp {
template <> struct ParamParent<game::npc::Dampe002FireBallDirParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::npc {

namespace __attribute__((visibility("hidden"))) Dampe002FireBallDirParamKeys {
inline constexpr char ShootDegree[] = "ShootDegree";
inline constexpr char Probability[] = "Probability";
}  // namespace Dampe002FireBallDirParamKeys

namespace __attribute__((visibility("hidden"))) Dampe002FireBallDirParamDefaults {
extern const float ShootDegree;  // retail default: 0.0f (@ 0x83f1fb18)
extern const float Probability;  // retail default: 0.0f (@ 0x83f1fb1c)
}  // namespace Dampe002FireBallDirParamDefaults

pp::VisitResult Dampe002FireBallDirParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<Dampe002FireBallDirParam>(this, Dampe002FireBallDirParamKeys::ShootDegree, mShootDegree,
            &Dampe002FireBallDirParam::mShootDegreeOverride, 0, Dampe002FireBallDirParamDefaults::ShootDegree))
        return pp::VisitResult::Stop;
    if (visitor.field<Dampe002FireBallDirParam>(this, Dampe002FireBallDirParamKeys::Probability, mProbability,
            &Dampe002FireBallDirParam::mProbabilityOverride, 1, Dampe002FireBallDirParamDefaults::Probability))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
