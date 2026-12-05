#include "game/param/npc/FeverMaskParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::npc::FeverMaskParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<game::npc::FeverMaskParamForceEmotionAfterNotSoldValue>;
extern template class TypedParam<game::npc::FeverMaskParamMaskInterestTypeValue>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::npc {
namespace __attribute__((visibility("hidden"))) FeverMaskParamKeys {
inline constexpr char MaskInterestType[] = "MaskInterestType";
inline constexpr char IsOnlyUseBallonMessage[] = "IsOnlyUseBallonMessage";
inline constexpr char GameDataNameLookedMask[] = "GameDataNameLookedMask";
inline constexpr char EnableForceEmotionAfterNotSold[] = "EnableForceEmotionAfterNotSold";
inline constexpr char ForceEmotionAfterNotSold[] = "ForceEmotionAfterNotSold";
}

pp::VisitResult FeverMaskParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(FeverMaskParamKeys::MaskInterestType, getMaskInterestType()))
        return pp::VisitResult::Stop;
    if (visitor.field(FeverMaskParamKeys::IsOnlyUseBallonMessage,
            pp::resolveInheritedField(this, &FeverMaskParam::mParent,
                                      &FeverMaskParam::mIsOnlyUseBallonMessage, &FeverMaskParam::mIsOnlyUseBallonMessageOverride)))
        return pp::VisitResult::Stop;
    if (visitor.field(FeverMaskParamKeys::GameDataNameLookedMask, getGameDataNameLookedMask()))
        return pp::VisitResult::Stop;
    if (visitor.field(FeverMaskParamKeys::EnableForceEmotionAfterNotSold, getEnableForceEmotionAfterNotSold()))
        return pp::VisitResult::Stop;
    if (visitor.field(FeverMaskParamKeys::ForceEmotionAfterNotSold, getForceEmotionAfterNotSold()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}
}  // namespace game::npc
