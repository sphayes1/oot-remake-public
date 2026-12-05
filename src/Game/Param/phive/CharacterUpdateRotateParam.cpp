#include "game/param/phive/CharacterUpdateRotateParam.h"

namespace phive { class CharacterControllerComponentBaseParam; }

namespace pp {
template <> struct ParamParent<phive::CharacterUpdateRotateParam> { using Type = phive::CharacterControllerComponentBaseParam; };
extern template class ParamClassInfo<phive::CharacterControllerComponentBaseParam>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) CharacterUpdateRotateParamKeys {
inline constexpr char DefaultRotateType[] = "DefaultRotateType";
}  // namespace CharacterUpdateRotateParamKeys

namespace __attribute__((visibility("hidden"))) CharacterUpdateRotateParamDefaults {
extern const sead::SafeString DefaultRotateType;
}  // namespace CharacterUpdateRotateParamDefaults

pp::VisitResult CharacterUpdateRotateParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<CharacterUpdateRotateParam>(this, CharacterUpdateRotateParamKeys::DefaultRotateType, mDefaultRotateType,
            &CharacterUpdateRotateParam::mDefaultRotateTypeOverride, 0, CharacterUpdateRotateParamDefaults::DefaultRotateType))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
