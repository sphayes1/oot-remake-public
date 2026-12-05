#include "game/param/physics/GamePhysicsControllerParam.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::physics::GamePhysicsControllerParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::physics {

namespace __attribute__((visibility("hidden"))) GamePhysicsControllerParamKeys {
inline constexpr char IgnoreLiveRebuildMainBody[] = "IgnoreLiveRebuildMainBody";
inline constexpr char IgnoreLiveRebuildSubBody[] = "IgnoreLiveRebuildSubBody";
inline constexpr char IgnoreLiveRebuildSub2Body[] = "IgnoreLiveRebuildSub2Body";
inline constexpr char TgHitImpulseRatio[] = "TgHitImpulseRatio";
inline constexpr char SecondContactCollectionName[] = "SecondContactCollectionName";
inline constexpr char PassChangeIgnoreFastRotation[] = "PassChangeIgnoreFastRotation";
inline constexpr char ConstraintLoadDestruction[] = "ConstraintLoadDestruction";
inline constexpr char IgnoreCharacterSnapModifying[] = "IgnoreCharacterSnapModifying";
inline constexpr char AlwaysOstensibleSelfInitialMass[] = "AlwaysOstensibleSelfInitialMass";
inline constexpr char ForceSpreadSupportUpdate[] = "ForceSpreadSupportUpdate";
inline constexpr char CutOffInWaterRate[] = "CutOffInWaterRate";
inline constexpr char ForceIgnoreEnableMotionBlocker[] = "ForceIgnoreEnableMotionBlocker";
inline constexpr char CreateBlockableContactOnSand[] = "CreateBlockableContactOnSand";
inline constexpr char ContactOnSandHoldEnableFrame[] = "ContactOnSandHoldEnableFrame";
inline constexpr char ContactOnSandHoldDisableFrame[] = "ContactOnSandHoldDisableFrame";
inline constexpr char SandDistanceOffset[] = "SandDistanceOffset";
inline constexpr char CreateBlockableOnSandRagdoll[] = "CreateBlockableOnSandRagdoll";
inline constexpr char EnableSandMinDistanceForRagdoll[] = "EnableSandMinDistanceForRagdoll";
inline constexpr char SandMinDistanceForRagdoll[] = "SandMinDistanceForRagdoll";
inline constexpr char SandDistanceOffsetForRagdoll[] = "SandDistanceOffsetForRagdoll";
inline constexpr char RejectSweepByEnemy[] = "RejectSweepByEnemy";
}  // namespace GamePhysicsControllerParamKeys

namespace __attribute__((visibility("hidden"))) GamePhysicsControllerParamDefaults {
extern const bool IgnoreLiveRebuildMainBody;  // retail default: false (@ 0x83f25788)
extern const bool IgnoreLiveRebuildSubBody;  // retail default: false (@ 0x83f25789)
extern const bool IgnoreLiveRebuildSub2Body;  // retail default: false (@ 0x83f2578a)
extern const float TgHitImpulseRatio;  // retail default: 1.0f (@ 0x83f2578c)
extern const sead::SafeString SecondContactCollectionName;
extern const bool PassChangeIgnoreFastRotation;  // retail default: false (@ 0x83f25790)
extern const bool ConstraintLoadDestruction;  // retail default: false (@ 0x83f25791)
extern const bool IgnoreCharacterSnapModifying;  // retail default: false (@ 0x83f25792)
extern const bool AlwaysOstensibleSelfInitialMass;  // retail default: false (@ 0x83f25793)
extern const bool ForceSpreadSupportUpdate;  // retail default: false (@ 0x83f25794)
extern const bool CutOffInWaterRate;  // retail default: false (@ 0x83f25795)
extern const bool ForceIgnoreEnableMotionBlocker;  // retail default: false (@ 0x83f25796)
extern const bool CreateBlockableContactOnSand;  // retail default: false (@ 0x83f25797)
extern const float ContactOnSandHoldEnableFrame;  // retail default: 0.0f (@ 0x83f25798)
extern const float ContactOnSandHoldDisableFrame;  // retail default: 0.0f (@ 0x83f2579c)
extern const float SandDistanceOffset;  // retail default: 0.0f (@ 0x83f257a0)
extern const bool CreateBlockableOnSandRagdoll;  // retail default: false (@ 0x83f257a4)
extern const bool EnableSandMinDistanceForRagdoll;  // retail default: false (@ 0x83f257a5)
extern const float SandMinDistanceForRagdoll;  // retail default: 0.0f (@ 0x83f257a8)
extern const float SandDistanceOffsetForRagdoll;  // retail default: 0.0f (@ 0x83f257ac)
extern const bool RejectSweepByEnemy;  // retail default: false (@ 0x83f257b0)
}  // namespace GamePhysicsControllerParamDefaults

pp::VisitResult GamePhysicsControllerParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, GamePhysicsControllerParamKeys::Key, m##Key, &GamePhysicsControllerParam::m##Key##Override, \
                             Index, GamePhysicsControllerParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(GamePhysicsControllerParam, IgnoreLiveRebuildMainBody, 0);
    VISIT_FIELD(GamePhysicsControllerParam, IgnoreLiveRebuildSubBody, 1);
    VISIT_FIELD(GamePhysicsControllerParam, IgnoreLiveRebuildSub2Body, 2);
    VISIT_FIELD(GamePhysicsControllerParam, TgHitImpulseRatio, 3);
    VISIT_FIELD(GamePhysicsControllerParam, SecondContactCollectionName, 4);
    VISIT_FIELD(GamePhysicsControllerParam, PassChangeIgnoreFastRotation, 5);
    VISIT_FIELD(GamePhysicsControllerParam, ConstraintLoadDestruction, 6);
    VISIT_FIELD(GamePhysicsControllerParam, IgnoreCharacterSnapModifying, 7);
    VISIT_FIELD(GamePhysicsControllerParam, AlwaysOstensibleSelfInitialMass, 8);
    VISIT_FIELD(GamePhysicsControllerParam, ForceSpreadSupportUpdate, 9);
    VISIT_FIELD(GamePhysicsControllerParam, CutOffInWaterRate, 10);
    VISIT_FIELD(GamePhysicsControllerParam, ForceIgnoreEnableMotionBlocker, 11);
    VISIT_FIELD(GamePhysicsControllerParam, CreateBlockableContactOnSand, 12);
    VISIT_FIELD(GamePhysicsControllerParam, ContactOnSandHoldEnableFrame, 13);
    VISIT_FIELD(GamePhysicsControllerParam, ContactOnSandHoldDisableFrame, 14);
    VISIT_FIELD(GamePhysicsControllerParam, SandDistanceOffset, 15);
    VISIT_FIELD(GamePhysicsControllerParam, CreateBlockableOnSandRagdoll, 16);
    VISIT_FIELD(GamePhysicsControllerParam, EnableSandMinDistanceForRagdoll, 17);
    VISIT_FIELD(GamePhysicsControllerParam, SandMinDistanceForRagdoll, 18);
    VISIT_FIELD(GamePhysicsControllerParam, SandDistanceOffsetForRagdoll, 19);
    VISIT_FIELD(GamePhysicsControllerParam, RejectSweepByEnemy, 20);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::physics
