#include "game/param/engine/event/TraverseSetting.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<engine::event::TraverseSetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<engine::event::TraverseSettingTraversePosSetTypeValue>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace engine::event {

namespace __attribute__((visibility("hidden"))) TraverseSettingKeys {
inline constexpr char IsSetTraversePosOnEventStart[] = "IsSetTraversePosOnEventStart";
inline constexpr char TraversePosSetType[] = "TraversePosSetType";
inline constexpr char ManualTraversePos[] = "ManualTraversePos";
inline constexpr char IsLockTraversePos[] = "IsLockTraversePos";
inline constexpr char IsNotSetTraversePosOnReturned[] = "IsNotSetTraversePosOnReturned";
inline constexpr char TraverseLimitDispDis[] = "TraverseLimitDispDis";
inline constexpr char IsEnableAdditionalTraverse[] = "IsEnableAdditionalTraverse";
inline constexpr char AdditionalTraverseIntervalFrame[] = "AdditionalTraverseIntervalFrame";
inline constexpr char AdditionalTraverseIntervalDis[] = "AdditionalTraverseIntervalDis";
inline constexpr char AdditionalTraverseLoadFrame[] = "AdditionalTraverseLoadFrame";
inline constexpr char DisableAdditionalTraverseFrame[] = "DisableAdditionalTraverseFrame";
inline constexpr char IsSetTraverseOutCut[] = "IsSetTraverseOutCut";
inline constexpr char IsSetTraverseInnerCut[] = "IsSetTraverseInnerCut";
}  // namespace TraverseSettingKeys

namespace __attribute__((visibility("hidden"))) TraverseSettingDefaults {
extern const bool IsSetTraversePosOnEventStart;  // retail default: true (@ 0x83f9113c)
extern const TraverseSettingTraversePosSetTypeValue TraversePosSetType;
extern const sead::Vector3f ManualTraversePos;
extern const bool IsLockTraversePos;  // retail default: false (@ 0x83f91150)
extern const bool IsNotSetTraversePosOnReturned;  // retail default: false (@ 0x83f91151)
extern const float TraverseLimitDispDis;  // retail default: 0.0f (@ 0x83f91154)
extern const bool IsEnableAdditionalTraverse;  // retail default: false (@ 0x83f91158)
extern const float AdditionalTraverseIntervalFrame;  // retail default: 200.0f (@ 0x83f9115c)
extern const float AdditionalTraverseIntervalDis;  // retail default: 100.0f (@ 0x83f91160)
extern const float AdditionalTraverseLoadFrame;  // retail default: 1000.0f (@ 0x83f91164)
extern const float DisableAdditionalTraverseFrame;  // retail default: -1.0f (@ 0x83f91168)
extern const bool IsSetTraverseOutCut;  // retail default: false (@ 0x83f9116c)
extern const bool IsSetTraverseInnerCut;  // retail default: false (@ 0x83f9116d)
}  // namespace TraverseSettingDefaults

pp::VisitResult TraverseSetting::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, TraverseSettingKeys::Key, m##Key, &TraverseSetting::m##Key##Override, \
                             Index, TraverseSettingDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(TraverseSetting, IsSetTraversePosOnEventStart, 0);
    VISIT_FIELD(TraverseSetting, TraversePosSetType, 1);
    VISIT_FIELD(TraverseSetting, ManualTraversePos, 2);
    VISIT_FIELD(TraverseSetting, IsLockTraversePos, 3);
    VISIT_FIELD(TraverseSetting, IsNotSetTraversePosOnReturned, 4);
    VISIT_FIELD(TraverseSetting, TraverseLimitDispDis, 5);
    VISIT_FIELD(TraverseSetting, IsEnableAdditionalTraverse, 6);
    VISIT_FIELD(TraverseSetting, AdditionalTraverseIntervalFrame, 7);
    VISIT_FIELD(TraverseSetting, AdditionalTraverseIntervalDis, 8);
    VISIT_FIELD(TraverseSetting, AdditionalTraverseLoadFrame, 9);
    VISIT_FIELD(TraverseSetting, DisableAdditionalTraverseFrame, 10);
    VISIT_FIELD(TraverseSetting, IsSetTraverseOutCut, 11);
    VISIT_FIELD(TraverseSetting, IsSetTraverseInnerCut, 13);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace engine::event
