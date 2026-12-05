#include "game/param/engine/component/BlackboardParamPtr.h"

namespace engine::component { class BlackboardParam; }

namespace pp {
template <> struct ParamParent<engine::component::BlackboardParamPtr> { using Type = engine::component::BlackboardParam; };
extern template class ParamClassInfo<engine::component::BlackboardParam>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) BlackboardParamPtrKeys {
inline constexpr char AIEditorBindType[] = "AIEditorBindType";
}  // namespace BlackboardParamPtrKeys

namespace __attribute__((visibility("hidden"))) BlackboardParamPtrDefaults {
extern const sead::SafeString AIEditorBindType;
}  // namespace BlackboardParamPtrDefaults

pp::VisitResult BlackboardParamPtr::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<BlackboardParamPtr>(this, BlackboardParamPtrKeys::AIEditorBindType, mAIEditorBindType,
            &BlackboardParamPtr::mAIEditorBindTypeOverride, 0, BlackboardParamPtrDefaults::AIEditorBindType))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
