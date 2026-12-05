#include "game/param/apc/ActorPositionData.h"

namespace game::apc { class ActorPositionDataBase; }

namespace pp {
template <> struct ParamParent<game::apc::ActorPositionData> { using Type = game::apc::ActorPositionDataBase; };
extern template class ParamClassInfo<game::apc::ActorPositionDataBase>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::apc {

namespace __attribute__((visibility("hidden"))) ActorPositionDataKeys {
inline constexpr char BoneName[] = "BoneName";
inline constexpr char PositionOffset[] = "PositionOffset";
}  // namespace ActorPositionDataKeys

namespace __attribute__((visibility("hidden"))) ActorPositionDataDefaults {
extern const sead::SafeString BoneName;
extern const sead::Vector3f PositionOffset;
}  // namespace ActorPositionDataDefaults

pp::VisitResult ActorPositionData::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<ActorPositionData>(this, ActorPositionDataKeys::BoneName, mBoneName,
            &ActorPositionData::mBoneNameOverride, 0, ActorPositionDataDefaults::BoneName))
        return pp::VisitResult::Stop;
    if (visitor.field<ActorPositionData>(this, ActorPositionDataKeys::PositionOffset, mPositionOffset,
            &ActorPositionData::mPositionOffsetOverride, 1, ActorPositionDataDefaults::PositionOffset))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::apc
