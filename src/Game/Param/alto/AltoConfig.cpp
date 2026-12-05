#include "game/param/alto/AltoConfig.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<alto::AltoConfig> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace alto {

namespace __attribute__((visibility("hidden"))) AltoConfigKeys {
inline constexpr char ListenerSwitcherNum[] = "ListenerSwitcherNum";
inline constexpr char IsCreateLayerListener[] = "IsCreateLayerListener";
inline constexpr char MessageVoiceGroup[] = "MessageVoiceGroup";
inline constexpr char IsBgmPlayReportEnabled[] = "IsBgmPlayReportEnabled";
inline constexpr char BgmPlayReportGroupPattern[] = "BgmPlayReportGroupPattern";
}  // namespace AltoConfigKeys

namespace __attribute__((visibility("hidden"))) AltoConfigDefaults {
extern const int ListenerSwitcherNum;  // retail default: 0 (@ 0x83f86208)
extern const bool IsCreateLayerListener;  // retail default: true (@ 0x83f8620c)
extern const sead::SafeString MessageVoiceGroup;
extern const bool IsBgmPlayReportEnabled;  // retail default: false (@ 0x83f8620d)
extern const sead::SafeString BgmPlayReportGroupPattern;
}  // namespace AltoConfigDefaults

pp::VisitResult AltoConfig::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 3)>(visitor, this, AltoConfigKeys::Key, m##Key, &AltoConfig::m##Key##Override, \
                             Index, AltoConfigDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(AltoConfig, ListenerSwitcherNum, 3);
    VISIT_FIELD(AltoConfig, IsCreateLayerListener, 4);
    VISIT_FIELD(AltoConfig, MessageVoiceGroup, 6);
    VISIT_FIELD(AltoConfig, IsBgmPlayReportEnabled, 8);
    VISIT_FIELD(AltoConfig, BgmPlayReportGroupPattern, 9);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

pp::VisitResult AltoConfig::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(AltoConfigKeys::ListenerSwitcherNum, getListenerSwitcherNum())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(AltoConfigKeys::IsCreateLayerListener, getIsCreateLayerListener()))
        return pp::VisitResult::Stop;
    if (visitor.field(AltoConfigKeys::MessageVoiceGroup, getMessageVoiceGroup()))
        return pp::VisitResult::Stop;
    if (visitor.field(AltoConfigKeys::IsBgmPlayReportEnabled, getIsBgmPlayReportEnabled()))
        return pp::VisitResult::Stop;
    if (visitor.field(AltoConfigKeys::BgmPlayReportGroupPattern, getBgmPlayReportGroupPattern()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace alto
