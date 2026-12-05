#include "game/param/npc/FeverMaskParam.h"
#include "pp/ppGuardedParamType.h"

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
}  // namespace FeverMaskParamKeys

namespace __attribute__((visibility("hidden"))) FeverMaskParamDefaults {
extern const FeverMaskParamMaskInterestTypeValue MaskInterestType;
extern const bool IsOnlyUseBallonMessage;  // retail default: false (@ 0x83f2469c)
extern const sead::SafeString GameDataNameLookedMask;
extern const bool EnableForceEmotionAfterNotSold;  // retail default: false (@ 0x83f2469d)
extern const FeverMaskParamForceEmotionAfterNotSoldValue ForceEmotionAfterNotSold;
}  // namespace FeverMaskParamDefaults

pp::VisitResult FeverMaskParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, FeverMaskParamKeys::Key, m##Key, &FeverMaskParam::m##Key##Override, \
                             Index, FeverMaskParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(FeverMaskParam, MaskInterestType, 0);
    VISIT_FIELD(FeverMaskParam, IsOnlyUseBallonMessage, 2);
    VISIT_FIELD(FeverMaskParam, GameDataNameLookedMask, 7);
    VISIT_FIELD(FeverMaskParam, EnableForceEmotionAfterNotSold, 8);
    VISIT_FIELD(FeverMaskParam, ForceEmotionAfterNotSold, 9);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::npc
