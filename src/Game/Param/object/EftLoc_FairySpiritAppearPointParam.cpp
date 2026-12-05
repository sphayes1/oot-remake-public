#include "game/param/object/EftLoc_FairySpiritAppearPointParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::EftLoc_FairySpiritAppearPointParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<game::object::EftLoc_FairySpiritAppearPointParamSpawnTypeValue>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::object::EftLoc_FairySpiritAppearPointParam>();
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) EftLoc_FairySpiritAppearPointParamKeys {
inline constexpr char SpawnType[] = "SpawnType";
inline constexpr char HintEffectStartDistance[] = "HintEffectStartDistance";
inline constexpr char AffectEffectStartDistance[] = "AffectEffectStartDistance";
}  // namespace EftLoc_FairySpiritAppearPointParamKeys

namespace __attribute__((visibility("hidden"))) EftLoc_FairySpiritAppearPointParamDefaults {
extern const EftLoc_FairySpiritAppearPointParamSpawnTypeValue SpawnType;
extern const float HintEffectStartDistance;  // retail default: 25.0f (@ 0x83f24f34)
extern const float AffectEffectStartDistance;  // retail default: 12.0f (@ 0x83f24f38)
}  // namespace EftLoc_FairySpiritAppearPointParamDefaults

pp::VisitResult EftLoc_FairySpiritAppearPointParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, EftLoc_FairySpiritAppearPointParamKeys::Key, m##Key, &EftLoc_FairySpiritAppearPointParam::m##Key##Override, \
                             Index, EftLoc_FairySpiritAppearPointParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(EftLoc_FairySpiritAppearPointParam, SpawnType, 0);
    VISIT_FIELD(EftLoc_FairySpiritAppearPointParam, HintEffectStartDistance, 1);
    VISIT_FIELD(EftLoc_FairySpiritAppearPointParam, AffectEffectStartDistance, 2);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::object
