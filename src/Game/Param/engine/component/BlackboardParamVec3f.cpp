#include "game/param/engine/component/BlackboardParamVec3f.h"

namespace engine::component { class BlackboardParam; }

namespace pp {
template <> struct ParamParent<engine::component::BlackboardParamVec3f> { using Type = engine::component::BlackboardParam; };
extern template class ParamClassInfo<engine::component::BlackboardParam>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace engine::component {

namespace __attribute__((visibility("hidden"))) BlackboardParamVec3fKeys {
inline constexpr char InitVal[] = "InitVal";
}  // namespace BlackboardParamVec3fKeys

namespace __attribute__((visibility("hidden"))) BlackboardParamVec3fDefaults {
extern const sead::Vector3f InitVal;
}  // namespace BlackboardParamVec3fDefaults

pp::VisitResult BlackboardParamVec3f::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<BlackboardParamVec3f>(this, BlackboardParamVec3fKeys::InitVal, mInitVal,
            &BlackboardParamVec3f::mInitValOverride, 0, BlackboardParamVec3fDefaults::InitVal))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::component
