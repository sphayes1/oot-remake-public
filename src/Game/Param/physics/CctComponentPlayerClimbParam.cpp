#include "game/param/physics/CctComponentPlayerClimbParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::physics::CctComponentPlayerClimbParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::physics {

namespace __attribute__((visibility("hidden"))) CctComponentPlayerClimbParamKeys {
inline constexpr char CharacterHeight[] = "CharacterHeight";
inline constexpr char CharacterRadius[] = "CharacterRadius";
inline constexpr char CharacterHeightStep[] = "CharacterHeightStep";
inline constexpr char ClimbShapeCastRadius[] = "ClimbShapeCastRadius";
inline constexpr char ClimbShapeCastStartHeight[] = "ClimbShapeCastStartHeight";
inline constexpr char ClimbShapeCastEndHeightOfs[] = "ClimbShapeCastEndHeightOfs";
inline constexpr char BodyFixedOffsetZ[] = "BodyFixedOffsetZ";
inline constexpr char ClimbUpEndOffsetY[] = "ClimbUpEndOffsetY";
inline constexpr char ReviseBuriedApproachRatio[] = "ReviseBuriedApproachRatio";
inline constexpr char ReviseBuriedApproachDeltaMaxMps[] = "ReviseBuriedApproachDeltaMaxMps";
inline constexpr char ReviseBuriedApproachDeltaMinMps[] = "ReviseBuriedApproachDeltaMinMps";
inline constexpr char EndLiftShapeCastRadiusScale[] = "EndLiftShapeCastRadiusScale";
inline constexpr char CliffClimbUpLastDetectBaseYOfs[] = "CliffClimbUpLastDetectBaseYOfs";
inline constexpr char ReviseMoveScaleXZClimbDown[] = "ReviseMoveScaleXZClimbDown";
inline constexpr char ClimbDownMoveVecAssistMin[] = "ClimbDownMoveVecAssistMin";
inline constexpr char ClimbDownMoveVecAssistMax[] = "ClimbDownMoveVecAssistMax";
inline constexpr char WallShakeOffMoveSpeedMps[] = "WallShakeOffMoveSpeedMps";
inline constexpr char ClimbUpCastEndOffsetYCliffHold[] = "ClimbUpCastEndOffsetYCliffHold";
inline constexpr char CliffHoldHandHeightOfs[] = "CliffHoldHandHeightOfs";
inline constexpr char ClimbDownCastRadius[] = "ClimbDownCastRadius";
inline constexpr char ClimbUpCastEndOffsetYLadder[] = "ClimbUpCastEndOffsetYLadder";
inline constexpr char LadderStepHeight[] = "LadderStepHeight";
inline constexpr char LadderUseStepNum[] = "LadderUseStepNum";
inline constexpr char UpStartApproachRatio[] = "UpStartApproachRatio";
inline constexpr char UpStartApproachDeltaMaxMps[] = "UpStartApproachDeltaMaxMps";
inline constexpr char UpStartApproachDeltaMinMps[] = "UpStartApproachDeltaMinMps";
}  // namespace CctComponentPlayerClimbParamKeys

namespace __attribute__((visibility("hidden"))) CctComponentPlayerClimbParamDefaults {
extern const float CharacterHeight;  // retail default: 1.7f (@ 0x83f255d4)
extern const float CharacterRadius;  // retail default: 0.35f (@ 0x83f255d8)
extern const float CharacterHeightStep;  // retail default: 0.0f (@ 0x83f255dc)
extern const float ClimbShapeCastRadius;  // retail default: 0.35f (@ 0x83f255e0)
extern const float ClimbShapeCastStartHeight;  // retail default: 0.5f (@ 0x83f255e4)
extern const float ClimbShapeCastEndHeightOfs;  // retail default: 0.3f (@ 0x83f255e8)
extern const float BodyFixedOffsetZ;  // retail default: 0.35f (@ 0x83f255ec)
extern const float ClimbUpEndOffsetY;  // retail default: 0.02f (@ 0x83f255f0)
extern const float ReviseBuriedApproachRatio;  // retail default: 0.25f (@ 0x83f255f4)
extern const float ReviseBuriedApproachDeltaMaxMps;  // retail default: 3.0f (@ 0x83f255f8)
extern const float ReviseBuriedApproachDeltaMinMps;  // retail default: 2.0f (@ 0x83f255fc)
extern const float EndLiftShapeCastRadiusScale;  // retail default: 0.7f (@ 0x83f25600)
extern const float CliffClimbUpLastDetectBaseYOfs;  // retail default: -0.4f (@ 0x83f25604)
extern const float ReviseMoveScaleXZClimbDown;  // retail default: 2.4f (@ 0x83f25608)
extern const float ClimbDownMoveVecAssistMin;  // retail default: 0.02f (@ 0x83f2560c)
extern const float ClimbDownMoveVecAssistMax;  // retail default: 0.1f (@ 0x83f25610)
extern const float WallShakeOffMoveSpeedMps;  // retail default: 2.0f (@ 0x83f25614)
extern const float ClimbUpCastEndOffsetYCliffHold;  // retail default: 0.4f (@ 0x83f25618)
extern const float CliffHoldHandHeightOfs;  // retail default: 0.4f (@ 0x83f2561c)
extern const float ClimbDownCastRadius;  // retail default: 0.24f (@ 0x83f25620)
extern const float ClimbUpCastEndOffsetYLadder;  // retail default: 0.4f (@ 0x83f25624)
extern const float LadderStepHeight;  // retail default: 0.5f (@ 0x83f25628)
extern const int LadderUseStepNum;  // retail default: 4 (@ 0x83f2562c)
extern const float UpStartApproachRatio;  // retail default: 0.25f (@ 0x83f25630)
extern const float UpStartApproachDeltaMaxMps;  // retail default: 3.0f (@ 0x83f25634)
extern const float UpStartApproachDeltaMinMps;  // retail default: 2.0f (@ 0x83f25638)
}  // namespace CctComponentPlayerClimbParamDefaults

pp::VisitResult CctComponentPlayerClimbParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, CctComponentPlayerClimbParamKeys::Key, m##Key, &CctComponentPlayerClimbParam::m##Key##Override, \
                             Index, CctComponentPlayerClimbParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(CctComponentPlayerClimbParam, CharacterHeight, 0);
    VISIT_FIELD(CctComponentPlayerClimbParam, CharacterRadius, 1);
    VISIT_FIELD(CctComponentPlayerClimbParam, CharacterHeightStep, 2);
    VISIT_FIELD(CctComponentPlayerClimbParam, ClimbShapeCastRadius, 3);
    VISIT_FIELD(CctComponentPlayerClimbParam, ClimbShapeCastStartHeight, 4);
    VISIT_FIELD(CctComponentPlayerClimbParam, ClimbShapeCastEndHeightOfs, 5);
    VISIT_FIELD(CctComponentPlayerClimbParam, BodyFixedOffsetZ, 6);
    VISIT_FIELD(CctComponentPlayerClimbParam, ClimbUpEndOffsetY, 7);
    VISIT_FIELD(CctComponentPlayerClimbParam, ReviseBuriedApproachRatio, 8);
    VISIT_FIELD(CctComponentPlayerClimbParam, ReviseBuriedApproachDeltaMaxMps, 9);
    VISIT_FIELD(CctComponentPlayerClimbParam, ReviseBuriedApproachDeltaMinMps, 10);
    VISIT_FIELD(CctComponentPlayerClimbParam, EndLiftShapeCastRadiusScale, 11);
    VISIT_FIELD(CctComponentPlayerClimbParam, CliffClimbUpLastDetectBaseYOfs, 12);
    VISIT_FIELD(CctComponentPlayerClimbParam, ReviseMoveScaleXZClimbDown, 13);
    VISIT_FIELD(CctComponentPlayerClimbParam, ClimbDownMoveVecAssistMin, 14);
    VISIT_FIELD(CctComponentPlayerClimbParam, ClimbDownMoveVecAssistMax, 15);
    VISIT_FIELD(CctComponentPlayerClimbParam, WallShakeOffMoveSpeedMps, 16);
    VISIT_FIELD(CctComponentPlayerClimbParam, ClimbUpCastEndOffsetYCliffHold, 17);
    VISIT_FIELD(CctComponentPlayerClimbParam, CliffHoldHandHeightOfs, 18);
    VISIT_FIELD(CctComponentPlayerClimbParam, ClimbDownCastRadius, 19);
    VISIT_FIELD(CctComponentPlayerClimbParam, ClimbUpCastEndOffsetYLadder, 20);
    VISIT_FIELD(CctComponentPlayerClimbParam, LadderStepHeight, 21);
    VISIT_FIELD(CctComponentPlayerClimbParam, LadderUseStepNum, 22);
    VISIT_FIELD(CctComponentPlayerClimbParam, UpStartApproachRatio, 23);
    VISIT_FIELD(CctComponentPlayerClimbParam, UpStartApproachDeltaMaxMps, 24);
    VISIT_FIELD(CctComponentPlayerClimbParam, UpStartApproachDeltaMinMps, 25);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::physics
