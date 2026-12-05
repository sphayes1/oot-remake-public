#include "game/param/phive/RagdollVelocityOperationAngularValueAccess.h"

namespace pp {
extern template class TypedParam<phive::RagdollOperationSpace>;
extern template class TypedParam<sead::Vector3f>;
extern template class TypedParam<float>;
extern template class TypedParam<bool>;
extern template class TypedParam<int>;
}  // namespace pp

namespace phive {

namespace [[gnu::visibility("hidden")]] RagdollVelocityOperationAngularValueAccessKeys {
inline constexpr char OperationSpace[] = "OperationSpace";
inline constexpr char Dir[] = "Dir";
inline constexpr char Speed[] = "Speed";
inline constexpr char ApplyContinuous[] = "ApplyContinuous";
inline constexpr char ApplyNumFrames[] = "ApplyNumFrames";
inline constexpr char FixedDirection[] = "FixedDirection";
}  // namespace RagdollVelocityOperationAngularValueAccessKeys

namespace [[gnu::visibility("hidden")]] RagdollVelocityOperationAngularValueAccess {
phive::RagdollOperationSpace& getOperationSpace(RagdollVelocityOperationAngular& owner);
sead::Vector3f& getDir(RagdollVelocityOperationAngular& owner);
float& getSpeed(RagdollVelocityOperationAngular& owner);
bool& getApplyContinuous(RagdollVelocityOperationAngular& owner);
int& getApplyNumFrames(RagdollVelocityOperationAngular& owner);
bool& getFixedDirection(RagdollVelocityOperationAngular& owner);
}  // namespace RagdollVelocityOperationAngularValueAccess

pp::VisitResult visitValues(RagdollVelocityOperationAngular& owner, pp::ValueVisitor& visitor) {
    namespace keys = RagdollVelocityOperationAngularValueAccessKeys;
    namespace access = RagdollVelocityOperationAngularValueAccess;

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
