#include "game/param/component/BattlePresentationParam.h"
#include "pp/ppGuardedParamType.h"

namespace engine::component { class ComponentParamBase; }

namespace pp {
template <> struct ParamParent<engine::component::ComponentParamBase> { using Type = pp::TypedParamBase; };
template <> struct ParamParent<game::component::BattlePresentationParam> { using Type = engine::component::ComponentParamBase; };
extern template class ParamClassInfo<engine::component::ComponentParamBase>;
extern template class ParamClassInfo<pp::TypedParamBase>;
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
inline constexpr char BlackboardTableRef[] = "BlackboardTableRef";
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

namespace __attribute__((visibility("hidden"))) BattlePresentationParamDefaults {
extern const sead::SafeString BlackboardTableRef;
extern const BattlePresentationParamPresentationClassValue PresentationClass;
extern const bool IsEnabledBattleGroup;  // retail default: false (@ 0x83f14e78)
extern const unsigned int BattleGroupNameHash;  // retail default: 0u (@ 0x83f14e7c)
extern const sead::Vector3f BasePosOffset;
extern const BattlePresentationParamNormalCameraVariationValue NormalCameraVariation;
extern const sead::SafeString ListenerPreset;
extern const sead::SafeString BgmName;
extern const float BgmVolumeLimit;  // retail default: 0.0f (@ 0x83f14e90)
extern const bool IsEnabledInGameBgmSupression;  // retail default: false (@ 0x83f14e94)
extern const sead::SafeString SupressoBgmName;
extern const float IsPostBattleLifeFrame;  // retail default: 60.0f (@ 0x83f14e98)
extern const bool IsFinishWhenEventFinished;  // retail default: false (@ 0x83f14e9c)
extern const bool IsPostBattlePresentAsBattle;  // retail default: false (@ 0x83f14e9d)
extern const bool IsEnabledBgmSuppressOnPostPres;  // retail default: false (@ 0x83f14e9e)
}  // namespace BattlePresentationParamDefaults

pp::VisitResult BattlePresentationParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (__is_same(Owner, engine::component::ComponentParamBase) && (Index == 0))>(visitor, this, BattlePresentationParamKeys::Key, m##Key, &BattlePresentationParam::m##Key##Override, \
                             Index, BattlePresentationParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(engine::component::ComponentParamBase, BlackboardTableRef, 0);
    VISIT_FIELD(BattlePresentationParam, PresentationClass, 0);
    VISIT_FIELD(BattlePresentationParam, IsEnabledBattleGroup, 2);
    VISIT_FIELD(BattlePresentationParam, BattleGroupNameHash, 3);
    VISIT_FIELD(BattlePresentationParam, BasePosOffset, 4);
    VISIT_FIELD(BattlePresentationParam, NormalCameraVariation, 5);
    VISIT_FIELD(BattlePresentationParam, ListenerPreset, 6);
    VISIT_FIELD(BattlePresentationParam, BgmName, 7);
    VISIT_FIELD(BattlePresentationParam, BgmVolumeLimit, 8);
    VISIT_FIELD(BattlePresentationParam, IsEnabledInGameBgmSupression, 9);
    VISIT_FIELD(BattlePresentationParam, SupressoBgmName, 10);
    VISIT_FIELD(BattlePresentationParam, IsPostBattleLifeFrame, 12);
    VISIT_FIELD(BattlePresentationParam, IsFinishWhenEventFinished, 13);
    VISIT_FIELD(BattlePresentationParam, IsPostBattlePresentAsBattle, 14);
    VISIT_FIELD(BattlePresentationParam, IsEnabledBgmSuppressOnPostPres, 15);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
