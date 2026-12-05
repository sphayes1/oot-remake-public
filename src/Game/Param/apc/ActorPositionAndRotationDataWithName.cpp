#include "game/param/apc/ActorPositionAndRotationDataWithName.h"

namespace game::apc { class ActorPositionAndRotationData; }
namespace game::apc { class ActorPositionData; }

namespace pp {
template <> struct ParamParent<game::apc::ActorPositionAndRotationData> { using Type = game::apc::ActorPositionData; };
template <> struct ParamParent<game::apc::ActorPositionAndRotationDataWithName> { using Type = game::apc::ActorPositionAndRotationData; };
extern template class ParamClassInfo<game::apc::ActorPositionAndRotationData>;
extern template class ParamClassInfo<game::apc::ActorPositionData>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::apc {

namespace __attribute__((visibility("hidden"))) ActorPositionAndRotationDataWithNameKeys {
inline constexpr char RotationOffsetDeg[] = "RotationOffsetDeg";
inline constexpr char Name[] = "Name";
}  // namespace ActorPositionAndRotationDataWithNameKeys

namespace __attribute__((visibility("hidden"))) ActorPositionAndRotationDataWithNameDefaults {
extern const sead::Vector3f RotationOffsetDeg;
extern const sead::SafeString Name;
}  // namespace ActorPositionAndRotationDataWithNameDefaults

pp::VisitResult ActorPositionAndRotationDataWithName::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop)
        return pp::VisitResult::Stop;

    if (visitor.field<ActorPositionAndRotationData>(this, ActorPositionAndRotationDataWithNameKeys::RotationOffsetDeg, mRotationOffsetDeg,
            &ActorPositionAndRotationDataWithName::mRotationOffsetDegOverride, 0, ActorPositionAndRotationDataWithNameDefaults::RotationOffsetDeg))
        return pp::VisitResult::Stop;
    if (visitor.field<ActorPositionAndRotationDataWithName>(this, ActorPositionAndRotationDataWithNameKeys::Name, mName,
            &ActorPositionAndRotationDataWithName::mNameOverride, 0, ActorPositionAndRotationDataWithNameDefaults::Name))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::apc
