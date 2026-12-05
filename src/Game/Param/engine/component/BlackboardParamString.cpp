#include "game/param/engine/component/BlackboardParamString.h"

namespace engine::component { class BlackboardParam; }

namespace pp {
template <> struct ParamParent<engine::component::BlackboardParamString> { using Type = engine::component::BlackboardParam; };
extern template class ParamClassInfo<engine::component::BlackboardParam>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) BlackboardParamStringKeys {
inline constexpr char StringParamType[] = "StringParamType";
inline constexpr char InitValConverted[] = "InitValConverted";
}  // namespace BlackboardParamStringKeys

namespace __attribute__((visibility("hidden"))) BlackboardParamStringDefaults {
extern const sead::SafeString StringParamType;
extern const sead::SafeString InitValConverted;
}  // namespace BlackboardParamStringDefaults

pp::VisitResult BlackboardParamString::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<BlackboardParamString>(this, BlackboardParamStringKeys::StringParamType, mStringParamType,
            &BlackboardParamString::mStringParamTypeOverride, 0, BlackboardParamStringDefaults::StringParamType))
        return pp::VisitResult::Stop;
    if (visitor.field<BlackboardParamString>(this, BlackboardParamStringKeys::InitValConverted, mInitValConverted,
            &BlackboardParamString::mInitValConvertedOverride, 1, BlackboardParamStringDefaults::InitValConverted))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
