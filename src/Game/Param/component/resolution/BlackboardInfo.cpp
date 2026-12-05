#include "game/param/engine/component/BlackboardInfo.h"

namespace pp {
extern template class TypedParam<bool>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) BlackboardInfoKeys {
inline constexpr char IsSharedBlackboard[] = "IsSharedBlackboard";
inline constexpr char IsProductRecord[] = "IsProductRecord";
inline constexpr char IsDebugRecord[] = "IsDebugRecord";
}  // namespace BlackboardInfoKeys

pp::VisitResult BlackboardInfo::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(BlackboardInfoKeys::IsSharedBlackboard, getIsSharedBlackboard())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(BlackboardInfoKeys::IsProductRecord, getIsProductRecord()))
        return pp::VisitResult::Stop;
    if (visitor.field(BlackboardInfoKeys::IsDebugRecord, getIsDebugRecord()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
