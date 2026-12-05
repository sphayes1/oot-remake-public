#include "game/param/engine/reaction/ReactionConfig.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<engine::reaction::ReactionConfig> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::reaction {

namespace __attribute__((visibility("hidden"))) ReactionConfigKeys {
inline constexpr char EmitterPoolSize[] = "EmitterPoolSize";
inline constexpr char CollisionReactionSettingPath[] = "CollisionReactionSettingPath";
inline constexpr char WaterReactionSettingPath[] = "WaterReactionSettingPath";
}  // namespace ReactionConfigKeys

namespace __attribute__((visibility("hidden"))) ReactionConfigDefaults {
extern const int EmitterPoolSize;  // retail default: 32 (@ 0x83f8fe94)
extern const sead::SafeString CollisionReactionSettingPath;
extern const sead::SafeString WaterReactionSettingPath;
}  // namespace ReactionConfigDefaults

pp::VisitResult ReactionConfig::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 3)>(visitor, this, ReactionConfigKeys::Key, m##Key, &ReactionConfig::m##Key##Override, \
                             Index, ReactionConfigDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ReactionConfig, EmitterPoolSize, 3);
    VISIT_FIELD(ReactionConfig, CollisionReactionSettingPath, 4);
    VISIT_FIELD(ReactionConfig, WaterReactionSettingPath, 5);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

pp::VisitResult ReactionConfig::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ReactionConfigKeys::EmitterPoolSize, getEmitterPoolSize()))
        return pp::VisitResult::Stop;
    if (visitor.field(ReactionConfigKeys::CollisionReactionSettingPath, getCollisionReactionSettingPath()))
        return pp::VisitResult::Stop;
    if (visitor.field(ReactionConfigKeys::WaterReactionSettingPath, getWaterReactionSettingPath()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::reaction
