#include "game/param/physics/FoliageLikeBoneModifierParam.h"

namespace pp {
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

pp::VisitResult FoliageLikeBoneModifierParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(FoliageLikeBoneModifierParamKeys::PostIKBoneModifier, getPostIKBoneModifier()))
        return pp::VisitResult::Stop;
    if (visitor.field(FoliageLikeBoneModifierParamKeys::MaxLeafDistOuter, getMaxLeafDistOuter())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(FoliageLikeBoneModifierParamKeys::MinLeafDist, getMinLeafDist()))
        return pp::VisitResult::Stop;
    if (visitor.field(FoliageLikeBoneModifierParamKeys::PlayerYOffset, getPlayerYOffset()))
        return pp::VisitResult::Stop;
    if (visitor.field(FoliageLikeBoneModifierParamKeys::StopThresholdY, getStopThresholdY()))
        return pp::VisitResult::Stop;
    if (visitor.field(FoliageLikeBoneModifierParamKeys::MinWindSpeed, getMinWindSpeed()))
        return pp::VisitResult::Stop;
    if (visitor.field(FoliageLikeBoneModifierParamKeys::MaxWindSpeed, getMaxWindSpeed()))
        return pp::VisitResult::Stop;
    if (visitor.field(FoliageLikeBoneModifierParamKeys::OnlyDownDir, getOnlyDownDir()))
        return pp::VisitResult::Stop;
    if (visitor.field(FoliageLikeBoneModifierParamKeys::IgnorePlayerVeloDir, getIgnorePlayerVeloDir()))
        return pp::VisitResult::Stop;
    if (visitor.field(FoliageLikeBoneModifierParamKeys::UseWindReaction, getUseWindReaction()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::physics
