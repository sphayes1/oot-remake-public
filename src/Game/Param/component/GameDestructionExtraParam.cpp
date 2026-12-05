#include "game/param/component/GameDestructionExtraParam.h"

namespace engine::component { class DestructionExtraParam; }

namespace pp {
template <> struct ParamParent<game::component::GameDestructionExtraParam> { using Type = engine::component::DestructionExtraParam; };
extern template class __attribute__((visibility("hidden"))) ParamClassInfo<engine::component::DestructionExtraParam>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) GameDestructionExtraParamKeys {
inline constexpr char DeathPetrifiedRatio[] = "DeathPetrifiedRatio";
inline constexpr char EffectKeyName[] = "EffectKeyName";
}  // namespace GameDestructionExtraParamKeys

namespace __attribute__((visibility("hidden"))) GameDestructionExtraParamDefaults {
extern const float DeathPetrifiedRatio;  // retail default: 0.0f (@ 0x83f1d210)
extern const sead::SafeString EffectKeyName;
}  // namespace GameDestructionExtraParamDefaults

pp::VisitResult GameDestructionExtraParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<GameDestructionExtraParam>(this, GameDestructionExtraParamKeys::DeathPetrifiedRatio, mDeathPetrifiedRatio,
            &GameDestructionExtraParam::mDeathPetrifiedRatioOverride, 0, GameDestructionExtraParamDefaults::DeathPetrifiedRatio))
        return pp::VisitResult::Stop;
    if (visitor.field<GameDestructionExtraParam>(this, GameDestructionExtraParamKeys::EffectKeyName, mEffectKeyName,
            &GameDestructionExtraParam::mEffectKeyNameOverride, 1, GameDestructionExtraParamDefaults::EffectKeyName))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
