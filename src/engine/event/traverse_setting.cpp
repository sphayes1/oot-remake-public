#include "engine/event/TraverseSetting.h"

namespace pp {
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

pp::VisitResult TraverseSetting::vfn_19(pp::ValueVisitor& visitor) {
    namespace keys = TraverseSettingKeys;

    if (visitor.field(keys::IsSetTraversePosOnEventStart, getIsSetTraversePosOnEventStart())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::TraversePosSetType, getTraversePosSetType()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ManualTraversePos, getManualTraversePos()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsLockTraversePos, getIsLockTraversePos()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsNotSetTraversePosOnReturned, getIsNotSetTraversePosOnReturned()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::TraverseLimitDispDis, getTraverseLimitDispDis()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsEnableAdditionalTraverse, getIsEnableAdditionalTraverse()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AdditionalTraverseIntervalFrame, getAdditionalTraverseIntervalFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AdditionalTraverseIntervalDis, getAdditionalTraverseIntervalDis()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::AdditionalTraverseLoadFrame, getAdditionalTraverseLoadFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::DisableAdditionalTraverseFrame, getDisableAdditionalTraverseFrame()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsSetTraverseOutCut, getIsSetTraverseOutCut()))
        return pp::VisitResult::Stop;
    if (visitor.field(keys::IsSetTraverseInnerCut, getIsSetTraverseInnerCut()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::event
