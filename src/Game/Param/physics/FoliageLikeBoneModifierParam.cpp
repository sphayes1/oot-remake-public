#include "game/param/physics/FoliageLikeBoneModifierParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::physics::FoliageLikeBoneModifierParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
}  // namespace pp

namespace game::physics {

namespace __attribute__((visibility("hidden"))) FoliageLikeBoneModifierParamKeys {
inline constexpr char PostIKBoneModifier[] = "PostIKBoneModifier";
inline constexpr char MaxLeafDistOuter[] = "MaxLeafDistOuter";
inline constexpr char MinLeafDist[] = "MinLeafDist";
inline constexpr char PlayerYOffset[] = "PlayerYOffset";
inline constexpr char StopThresholdY[] = "StopThresholdY";
inline constexpr char MinWindSpeed[] = "MinWindSpeed";
inline constexpr char MaxWindSpeed[] = "MaxWindSpeed";
inline constexpr char OnlyDownDir[] = "OnlyDownDir";
inline constexpr char IgnorePlayerVeloDir[] = "IgnorePlayerVeloDir";
inline constexpr char UseWindReaction[] = "UseWindReaction";
}  // namespace FoliageLikeBoneModifierParamKeys

namespace __attribute__((visibility("hidden"))) FoliageLikeBoneModifierParamDefaults {
extern const bool PostIKBoneModifier;  // retail default: false (@ 0x83f25758)
extern const float MaxLeafDistOuter;  // retail default: 0.75f (@ 0x83f2575c)
extern const float MinLeafDist;  // retail default: 0.1f (@ 0x83f25760)
extern const float PlayerYOffset;  // retail default: 0.0f (@ 0x83f25764)
extern const float StopThresholdY;  // retail default: 0.5f (@ 0x83f25768)
extern const float MinWindSpeed;  // retail default: 0.0f (@ 0x83f2576c)
extern const float MaxWindSpeed;  // retail default: 7.75f (@ 0x83f25770)
extern const bool OnlyDownDir;  // retail default: true (@ 0x83f25774)
extern const bool IgnorePlayerVeloDir;  // retail default: false (@ 0x83f25775)
extern const bool UseWindReaction;  // retail default: false (@ 0x83f25776)
}  // namespace FoliageLikeBoneModifierParamDefaults

pp::VisitResult FoliageLikeBoneModifierParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, FoliageLikeBoneModifierParamKeys::Key, m##Key, &FoliageLikeBoneModifierParam::m##Key##Override, \
                             Index, FoliageLikeBoneModifierParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(FoliageLikeBoneModifierParam, PostIKBoneModifier, 0);
    VISIT_FIELD(FoliageLikeBoneModifierParam, MaxLeafDistOuter, 1);
    VISIT_FIELD(FoliageLikeBoneModifierParam, MinLeafDist, 2);
    VISIT_FIELD(FoliageLikeBoneModifierParam, PlayerYOffset, 3);
    VISIT_FIELD(FoliageLikeBoneModifierParam, StopThresholdY, 4);
    VISIT_FIELD(FoliageLikeBoneModifierParam, MinWindSpeed, 5);
    VISIT_FIELD(FoliageLikeBoneModifierParam, MaxWindSpeed, 6);
    VISIT_FIELD(FoliageLikeBoneModifierParam, OnlyDownDir, 7);
    VISIT_FIELD(FoliageLikeBoneModifierParam, IgnorePlayerVeloDir, 8);
    VISIT_FIELD(FoliageLikeBoneModifierParam, UseWindReaction, 12);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::physics
