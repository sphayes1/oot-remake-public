#include "game/param/sound/ReverbParamSnapshot.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<game::sound::ReverbParamSnapshot> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::sound {

namespace __attribute__((visibility("hidden"))) ReverbParamSnapshotKeys {
inline constexpr char Priority[] = "Priority";
inline constexpr char RoomReverbClosureRate[] = "RoomReverbClosureRate";
inline constexpr char RoomReverbFusedGainUp[] = "RoomReverbFusedGainUp";
}  // namespace ReverbParamSnapshotKeys

namespace __attribute__((visibility("hidden"))) ReverbParamSnapshotDefaults {
extern const int Priority;  // retail default: 1 (@ 0x83f30690)
extern const float RoomReverbClosureRate;  // retail default: 0.0f (@ 0x83f30694)
extern const float RoomReverbFusedGainUp;  // retail default: 0.0f (@ 0x83f30698)
}  // namespace ReverbParamSnapshotDefaults

pp::VisitResult ReverbParamSnapshot::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, ReverbParamSnapshotKeys::Key, m##Key, &ReverbParamSnapshot::m##Key##Override, \
                             Index, ReverbParamSnapshotDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ReverbParamSnapshot, Priority, 0);
    VISIT_FIELD(ReverbParamSnapshot, RoomReverbClosureRate, 7);
    VISIT_FIELD(ReverbParamSnapshot, RoomReverbFusedGainUp, 8);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

pp::VisitResult ReverbParamSnapshot::vfn_19(pp::ValueVisitor& visitor) {
    if (visitor.field(ReverbParamSnapshotKeys::Priority, getPriority())) [[likely]]
        return pp::VisitResult::Stop;
    if (visitor.field(ReverbParamSnapshotKeys::RoomReverbClosureRate, getRoomReverbClosureRate()))
        return pp::VisitResult::Stop;
    if (visitor.field(ReverbParamSnapshotKeys::RoomReverbFusedGainUp, getRoomReverbFusedGainUp()))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sound
