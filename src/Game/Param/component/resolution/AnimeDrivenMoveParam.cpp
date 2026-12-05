#include "game/param/component/AnimeDrivenMoveParam.h"

namespace pp {
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<game::component::AnimeDrivenMoveParamEnableTypeValue>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) AnimeDrivenMoveParamKeys {
inline constexpr char PartialSlotName[] = "PartialSlotName";
inline constexpr char EnableType[] = "EnableType";
inline constexpr char LinearMoveEnableType[] = "LinearMoveEnableType";
inline constexpr char RotateMoveEnableType[] = "RotateMoveEnableType";
}  // namespace AnimeDrivenMoveParamKeys

pp::VisitResult AnimeDrivenMoveParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field(AnimeDrivenMoveParamKeys::PartialSlotName, getPartialSlotName())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(AnimeDrivenMoveParamKeys::EnableType, getEnableType()))
        return pp::VisitResult::Stop;
    if (visitor.field(AnimeDrivenMoveParamKeys::LinearMoveEnableType, getLinearMoveEnableType()))
        return pp::VisitResult::Stop;
    if (visitor.field(AnimeDrivenMoveParamKeys::RotateMoveEnableType, getRotateMoveEnableType()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component
