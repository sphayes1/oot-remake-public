#include "game/param/engine/component/BlackboardParamPtr.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) BlackboardParamPtrKeys {
inline constexpr char AIEditorBindType[] = "AIEditorBindType";
}  // namespace BlackboardParamPtrKeys

pp::VisitResult BlackboardParamPtr::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(BlackboardParamPtrKeys::AIEditorBindType, getAIEditorBindType()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
