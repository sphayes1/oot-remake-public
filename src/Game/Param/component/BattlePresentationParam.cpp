#include "game/param/component/BattlePresentationParam.h"

namespace pp {
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<game::component::BattlePresentationParamNormalCameraVariationValue>;
extern template class TypedParam<game::component::BattlePresentationParamPresentationClassValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) BattlePresentationParamKeys {
inline constexpr char PresentationClass[] = "PresentationClass";
inline constexpr char IsEnabledBattleGroup[] = "IsEnabledBattleGroup";
inline constexpr char BattleGroupNameHash[] = "BattleGroupNameHash";
inline constexpr char BasePosOffset[] = "BasePosOffset";
inline constexpr char NormalCameraVariation[] = "NormalCameraVariation";
inline constexpr char ListenerPreset[] = "ListenerPreset";
inline constexpr char BgmName[] = "BgmName";
inline constexpr char BgmVolumeLimit[] = "BgmVolumeLimit";
inline constexpr char IsEnabledInGameBgmSupression[] = "IsEnabledInGameBgmSupression";
inline constexpr char SupressoBgmName[] = "SupressoBgmName";
inline constexpr char IsPostBattleLifeFrame[] = "IsPostBattleLifeFrame";
inline constexpr char IsFinishWhenEventFinished[] = "IsFinishWhenEventFinished";
inline constexpr char IsPostBattlePresentAsBattle[] = "IsPostBattlePresentAsBattle";
inline constexpr char IsEnabledBgmSuppressOnPostPres[] = "IsEnabledBgmSuppressOnPostPres";
}  // namespace BattlePresentationParamKeys

pp::VisitResult BattlePresentationParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_VALUE(Key) \
    if (visitor.field(BattlePresentationParamKeys::Key, get##Key())) \
        return pp::VisitResult::Stop

    VISIT_VALUE(PresentationClass);
    VISIT_VALUE(IsEnabledBattleGroup);
    VISIT_VALUE(BattleGroupNameHash);
    VISIT_VALUE(BasePosOffset);
    VISIT_VALUE(NormalCameraVariation);
    VISIT_VALUE(ListenerPreset);
    VISIT_VALUE(BgmName);
    VISIT_VALUE(BgmVolumeLimit);
    VISIT_VALUE(IsEnabledInGameBgmSupression);
    VISIT_VALUE(SupressoBgmName);
    VISIT_VALUE(IsPostBattleLifeFrame);
    VISIT_VALUE(IsFinishWhenEventFinished);
    VISIT_VALUE(IsPostBattlePresentAsBattle);
    VISIT_VALUE(IsEnabledBgmSuppressOnPostPres);

#undef VISIT_VALUE
    return pp::VisitResult::Continue;
}

}  // namespace game::component
