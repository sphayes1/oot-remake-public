#include "game/param/engine/event/ActorPosInfoWhenEventEnd.h"

namespace pp {
template <> struct ParamParent<engine::event::ActorPosInfoWhenEventEnd> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace engine::event {

namespace __attribute__((visibility("hidden"))) ActorPosInfoWhenEventEndKeys {
inline constexpr char ActorName[] = "ActorName";
inline constexpr char Pos[] = "Pos";
}  // namespace ActorPosInfoWhenEventEndKeys

namespace __attribute__((visibility("hidden"))) ActorPosInfoWhenEventEndDefaults {
extern const sead::SafeString ActorName;
extern const sead::Vector3f Pos;
}  // namespace ActorPosInfoWhenEventEndDefaults

pp::VisitResult ActorPosInfoWhenEventEnd::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<ActorPosInfoWhenEventEnd>(this, ActorPosInfoWhenEventEndKeys::ActorName, mActorName,
            &ActorPosInfoWhenEventEnd::mActorNameOverride, 0, ActorPosInfoWhenEventEndDefaults::ActorName))
        return pp::VisitResult::Stop;
    if (visitor.field<ActorPosInfoWhenEventEnd>(this, ActorPosInfoWhenEventEndKeys::Pos, mPos,
            &ActorPosInfoWhenEventEnd::mPosOverride, 1, ActorPosInfoWhenEventEndDefaults::Pos))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace engine::event
