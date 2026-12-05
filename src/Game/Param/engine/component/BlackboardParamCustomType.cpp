#include "game/param/engine/component/BlackboardParamCustomType.h"

namespace engine::component { class BlackboardParam; }

namespace pp {
template <> struct ParamParent<engine::component::BlackboardParamCustomType> { using Type = engine::component::BlackboardParam; };
extern template class ParamClassInfo<engine::component::BlackboardParam>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) BlackboardParamCustomTypeKeys {
inline constexpr char ClassName[] = "ClassName";
inline constexpr char AIEditorBindType[] = "AIEditorBindType";
}  // namespace BlackboardParamCustomTypeKeys

namespace __attribute__((visibility("hidden"))) BlackboardParamCustomTypeDefaults {
extern const sead::SafeString ClassName;
extern const sead::SafeString AIEditorBindType;
}  // namespace BlackboardParamCustomTypeDefaults

pp::VisitResult BlackboardParamCustomType::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<BlackboardParamCustomType>(this, BlackboardParamCustomTypeKeys::ClassName, mClassName,
            &BlackboardParamCustomType::mClassNameOverride, 0, BlackboardParamCustomTypeDefaults::ClassName))
        return pp::VisitResult::Stop;
    if (visitor.field<BlackboardParamCustomType>(this, BlackboardParamCustomTypeKeys::AIEditorBindType, mAIEditorBindType,
            &BlackboardParamCustomType::mAIEditorBindTypeOverride, 1, BlackboardParamCustomTypeDefaults::AIEditorBindType))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
