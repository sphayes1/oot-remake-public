#include "game/param/object/EftLoc_FairySpiritAppearPointParam.h"

namespace pp {
extern template class TypedParam<game::object::EftLoc_FairySpiritAppearPointParamSpawnTypeValue>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) EftLoc_FairySpiritAppearPointParamKeys {
inline constexpr char SpawnType[] = "SpawnType";
inline constexpr char HintEffectStartDistance[] = "HintEffectStartDistance";
inline constexpr char AffectEffectStartDistance[] = "AffectEffectStartDistance";
}  // namespace EftLoc_FairySpiritAppearPointParamKeys

pp::VisitResult EftLoc_FairySpiritAppearPointParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(EftLoc_FairySpiritAppearPointParamKeys::SpawnType, getSpawnType()))
        return pp::VisitResult::Stop;
    if (visitor.field(EftLoc_FairySpiritAppearPointParamKeys::HintEffectStartDistance, getHintEffectStartDistance()))
        return pp::VisitResult::Stop;
    if (visitor.field(EftLoc_FairySpiritAppearPointParamKeys::AffectEffectStartDistance, getAffectEffectStartDistance()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object
