#include "game/player/horseEquipmentObjects.h"

namespace game::horse { class HorseGlobalParam; }
namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::horse::HorseGlobalParam> { using Type = engine::actor::GameParameterBase; };
extern template struct ParamTypeSlot<game::horse::HorseGlobalParam>;
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
template <> struct ParamTypeSlot<game::horse::HorseEquipmentObjects> : ParamTypeSlot<game::horse::HorseGlobalParam> {};
}  // namespace pp

namespace game::horse {

namespace [[gnu::visibility("hidden")]] HorseEquipmentObjectsKeys {
inline constexpr char kDefaultManeNames[] = "DefaultManeNames";
inline constexpr char kGrabbedManeActorNames[] = "GrabbedManeActorNames";
inline constexpr char kDefaultReinsActorNames[] = "DefaultReinsActorNames";
inline constexpr char kDefaultSaddleActorNames[] = "DefaultSaddleActorNames";
inline constexpr char kHorseGearSpeeds[] = "HorseGearSpeeds";
inline constexpr char kJumpHeight[] = "JumpHeight";
}  // namespace HorseEquipmentObjectsKeys

pp::VisitResult HorseEquipmentObjects::registerObjects(pp::ObjectRegistrationVisitor& visitor) {
    using Self = HorseEquipmentObjects;
    namespace keys = HorseEquipmentObjectsKeys;

    if (PP_PARAM_EXPECT_STOP(visitor.field<true>(*this, keys::kDefaultManeNames,
            &Self::mDefaultManeNames, &Self::mOverrides, 2)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kGrabbedManeActorNames,
            &Self::mGrabbedManeActorNames, &Self::mOverrides, 3)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kDefaultReinsActorNames,
            &Self::mDefaultReinsActorNames, &Self::mOverrides, 4)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kDefaultSaddleActorNames,
            &Self::mDefaultSaddleActorNames, &Self::mOverrides, 5)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kHorseGearSpeeds,
            &Self::mHorseGearSpeeds, &Self::mOverrides, 6)))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP(visitor.field<false>(*this, keys::kJumpHeight,
            &Self::mJumpHeight, &Self::mOverrides, 8)))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::horse
