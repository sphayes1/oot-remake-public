#include "game/param/engine/component/BlackboardParamBool.h"

namespace engine::component { class BlackboardParam; }

namespace pp {
template <> struct ParamParent<engine::component::BlackboardParamBool> { using Type = engine::component::BlackboardParam; };
extern template class ParamClassInfo<engine::component::BlackboardParam>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) BlackboardParamBoolKeys {
inline constexpr char InitVal[] = "InitVal";
}  // namespace BlackboardParamBoolKeys

namespace __attribute__((visibility("hidden"))) BlackboardParamBoolDefaults {
extern const bool InitVal;  // retail default: false (@ 0x83f8f780)
}  // namespace BlackboardParamBoolDefaults

pp::VisitResult BlackboardParamBool::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<BlackboardParamBool>(this, BlackboardParamBoolKeys::InitVal, mInitVal,
            &BlackboardParamBool::mInitValOverride, 0, BlackboardParamBoolDefaults::InitVal))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
