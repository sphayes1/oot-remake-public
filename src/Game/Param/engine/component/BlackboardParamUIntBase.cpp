#include "game/param/component/BlackboardParamUIntBase.h"

namespace engine::component { class BlackboardParam; }

namespace pp {
template <> struct ParamParent<engine::component::BlackboardParamUIntBase> { using Type = engine::component::BlackboardParam; };
extern template class ParamClassInfo<engine::component::BlackboardParam>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<unsigned int>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) BlackboardParamUIntBaseKeys {
inline constexpr char EnumClassName[] = "EnumClassName";
inline constexpr char InitVal[] = "InitVal";
}  // namespace BlackboardParamUIntBaseKeys

namespace __attribute__((visibility("hidden"))) BlackboardParamUIntBaseDefaults {
extern const sead::SafeString EnumClassName;
extern const unsigned int InitVal;  // retail default: 0u (@ 0x83f8f78c)
}  // namespace BlackboardParamUIntBaseDefaults

pp::VisitResult BlackboardParamUIntBase::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<BlackboardParamUIntBase>(this, BlackboardParamUIntBaseKeys::EnumClassName, mEnumClassName,
            &BlackboardParamUIntBase::mEnumClassNameOverride, 0, BlackboardParamUIntBaseDefaults::EnumClassName))
        return pp::VisitResult::Stop;
    if (visitor.field<BlackboardParamUIntBase>(this, BlackboardParamUIntBaseKeys::InitVal, mInitVal,
            &BlackboardParamUIntBase::mInitValOverride, 1, BlackboardParamUIntBaseDefaults::InitVal))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
