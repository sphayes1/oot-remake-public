#include "game/param/engine/actor/HostIONodeCategory.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::actor {

namespace __attribute__((visibility("hidden"))) HostIONodeCategoryKeys {
inline constexpr char HostIONodeCategory[] = "HostIONodeCategory";
inline constexpr char Meta[] = "Meta";
inline constexpr char CallbackName[] = "CallbackName";
}  // namespace HostIONodeCategoryKeys

pp::VisitResult HostIONodeCategory::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(HostIONodeCategoryKeys::HostIONodeCategory, getHostIONodeCategory())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(HostIONodeCategoryKeys::Meta, getMeta()))
        return pp::VisitResult::Stop;
    if (visitor.field(HostIONodeCategoryKeys::CallbackName, getCallbackName()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::actor
