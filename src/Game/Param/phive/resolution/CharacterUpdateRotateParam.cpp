#include "game/param/phive/CharacterUpdateRotateParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) CharacterUpdateRotateParamKeys {
inline constexpr char DefaultRotateType[] = "DefaultRotateType";
}  // namespace CharacterUpdateRotateParamKeys

pp::VisitResult CharacterUpdateRotateParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field(CharacterUpdateRotateParamKeys::DefaultRotateType, getDefaultRotateType()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
