#include "game/param/event/AdditionalTraversePos.h"

namespace pp {
template <> struct ParamParent<game::event::AdditionalTraversePos> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::event::AdditionalTraversePos>();
}  // namespace pp

namespace game::event {

namespace __attribute__((visibility("hidden"))) AdditionalTraversePosKeys {
inline constexpr char ElapsedFrame[] = "ElapsedFrame";
inline constexpr char TraversePos[] = "TraversePos";
}  // namespace AdditionalTraversePosKeys

namespace __attribute__((visibility("hidden"))) AdditionalTraversePosDefaults {
extern const float ElapsedFrame;  // retail default: 0.0f (@ 0x83f0f844)
extern const sead::Vector3f TraversePos;
}  // namespace AdditionalTraversePosDefaults

pp::VisitResult AdditionalTraversePos::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<AdditionalTraversePos>(this, AdditionalTraversePosKeys::ElapsedFrame, mElapsedFrame,
            &AdditionalTraversePos::mElapsedFrameOverride, 0, AdditionalTraversePosDefaults::ElapsedFrame))
        return pp::VisitResult::Stop;
    if (visitor.field<AdditionalTraversePos>(this, AdditionalTraversePosKeys::TraversePos, mTraversePos,
            &AdditionalTraversePos::mTraversePosOverride, 1, AdditionalTraversePosDefaults::TraversePos))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::event
