#include "game/param/phive/RagdollVelocityOperationLinearValueAccess.h"

namespace pp {
extern template class TypedParam<phive::RagdollOperationSpace>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<float>;
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
}  // namespace pp

namespace phive {

namespace [[gnu::visibility("hidden")]] RagdollVelocityOperationLinearValueAccessKeys {
inline constexpr char OperationSpace[] = "OperationSpace";
inline constexpr char Dir[] = "Dir";
inline constexpr char Speed[] = "Speed";
inline constexpr char ApplyContinuous[] = "ApplyContinuous";
inline constexpr char ApplyNumFrames[] = "ApplyNumFrames";
inline constexpr char FixedDirection[] = "FixedDirection";
}  // namespace RagdollVelocityOperationLinearValueAccessKeys

namespace [[gnu::visibility("hidden")]] RagdollVelocityOperationLinearValueAccess {
phive::RagdollOperationSpace& getOperationSpace(RagdollVelocityOperationLinear& owner);
sead::Vector3f& getDir(RagdollVelocityOperationLinear& owner);
float& getSpeed(RagdollVelocityOperationLinear& owner);
bool& getApplyContinuous(RagdollVelocityOperationLinear& owner);
int& getApplyNumFrames(RagdollVelocityOperationLinear& owner);
bool& getFixedDirection(RagdollVelocityOperationLinear& owner);
}  // namespace RagdollVelocityOperationLinearValueAccess

pp::VisitResult visitValues(RagdollVelocityOperationLinear& owner, pp::ValueVisitor& visitor) {
    namespace keys = RagdollVelocityOperationLinearValueAccessKeys;
    namespace access = RagdollVelocityOperationLinearValueAccess;

    if (visitor.field(keys::OperationSpace, access::getOperationSpace(owner))) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Dir, access::getDir(owner))) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::Speed, access::getSpeed(owner))) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ApplyContinuous, access::getApplyContinuous(owner))) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::ApplyNumFrames, access::getApplyNumFrames(owner))) [[unlikely]]
        return pp::VisitResult::Stop;
    if (visitor.field(keys::FixedDirection, access::getFixedDirection(owner))) [[unlikely]]
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace phive
