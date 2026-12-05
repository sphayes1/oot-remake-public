#include "game/param/engine/reaction/ReactionTypeParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::reaction {

namespace __attribute__((visibility("hidden"))) ReactionTypeParamKeys {
inline constexpr char SoundTable[] = "SoundTable";
inline constexpr char EffectTable[] = "EffectTable";
}  // namespace ReactionTypeParamKeys

pp::VisitResult ReactionTypeParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ReactionTypeParamKeys::SoundTable, getSoundTable())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ReactionTypeParamKeys::EffectTable, getEffectTable()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::reaction
