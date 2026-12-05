#include "game/param/enemy/GhostPicturePerformerParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::GhostPicturePerformerParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::enemy::GhostPicturePerformerParam>();
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) GhostPicturePerformerParamKeys {
inline constexpr char SnapshotCameraDistance[] = "SnapshotCameraDistance";
inline constexpr char SnapshotCameraPosOffset[] = "SnapshotCameraPosOffset";
inline constexpr char SnapshotCameraAtOffset[] = "SnapshotCameraAtOffset";
inline constexpr char MovableBoxCorrectPosASCommnad[] = "MovableBoxCorrectPosASCommnad";
inline constexpr char MovableBoxAllCorrectASCommnad[] = "MovableBoxAllCorrectASCommnad";
}  // namespace GhostPicturePerformerParamKeys

namespace __attribute__((visibility("hidden"))) GhostPicturePerformerParamDefaults {
extern const float SnapshotCameraDistance;  // retail default: 3.0f (@ 0x83f232fc)
extern const sead::Vector3f SnapshotCameraPosOffset;
extern const sead::Vector3f SnapshotCameraAtOffset;
extern const sead::SafeString MovableBoxCorrectPosASCommnad;
extern const sead::SafeString MovableBoxAllCorrectASCommnad;
}  // namespace GhostPicturePerformerParamDefaults

pp::VisitResult GhostPicturePerformerParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, GhostPicturePerformerParamKeys::Key, m##Key, &GhostPicturePerformerParam::m##Key##Override, \
                             Index, GhostPicturePerformerParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(GhostPicturePerformerParam, SnapshotCameraDistance, 0);
    VISIT_FIELD(GhostPicturePerformerParam, SnapshotCameraPosOffset, 1);
    VISIT_FIELD(GhostPicturePerformerParam, SnapshotCameraAtOffset, 2);
    VISIT_FIELD(GhostPicturePerformerParam, MovableBoxCorrectPosASCommnad, 3);
    VISIT_FIELD(GhostPicturePerformerParam, MovableBoxAllCorrectASCommnad, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
