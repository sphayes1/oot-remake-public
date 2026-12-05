#include "game/param/engine/reaction/ReactionTypeParam.h"

namespace pp {
template <> struct ParamParent<engine::reaction::ReactionTypeParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::reaction {

namespace __attribute__((visibility("hidden"))) ReactionTypeParamKeys {
inline constexpr char SoundTable[] = "SoundTable";
inline constexpr char EffectTable[] = "EffectTable";
}  // namespace ReactionTypeParamKeys

namespace __attribute__((visibility("hidden"))) ReactionTypeParamDefaults {
extern const sead::SafeString SoundTable;
extern const sead::SafeString EffectTable;
}  // namespace ReactionTypeParamDefaults

pp::VisitResult ReactionTypeParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<ReactionTypeParam>(this, ReactionTypeParamKeys::SoundTable, mSoundTable,
            &ReactionTypeParam::mSoundTableOverride, 0, ReactionTypeParamDefaults::SoundTable))
        return pp::VisitResult::Stop;
    if (visitor.field<ReactionTypeParam>(this, ReactionTypeParamKeys::EffectTable, mEffectTable,
            &ReactionTypeParam::mEffectTableOverride, 1, ReactionTypeParamDefaults::EffectTable))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::reaction
