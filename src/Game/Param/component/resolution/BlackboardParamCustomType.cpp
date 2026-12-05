#include "game/param/engine/component/BlackboardParamCustomType.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) BlackboardParamCustomTypeKeys {
inline constexpr char ClassName[] = "ClassName";
inline constexpr char AIEditorBindType[] = "AIEditorBindType";
}  // namespace BlackboardParamCustomTypeKeys

pp::VisitResult BlackboardParamCustomType::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(BlackboardParamCustomTypeKeys::ClassName, getClassName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(BlackboardParamCustomTypeKeys::AIEditorBindType, getAIEditorBindType()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
