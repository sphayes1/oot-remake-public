#include "game/param/enemy/BigOctoParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::BigOctoParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) BigOctoParamKeys {
inline constexpr char MoveSpeed[] = "MoveSpeed";
inline constexpr char MoveSpeedApproachRate[] = "MoveSpeedApproachRate";
inline constexpr char NearMoveSpeed[] = "NearMoveSpeed";
inline constexpr char IsNearLength[] = "IsNearLength";
inline constexpr char StartJumpHight[] = "StartJumpHight";
inline constexpr char RotateTime[] = "RotateTime";
inline constexpr char RotateRatioFront[] = "RotateRatioFront";
inline constexpr char RotateRatioBack[] = "RotateRatioBack";
inline constexpr char LimitFrontRotate[] = "LimitFrontRotate";
inline constexpr char TurnAroundTime[] = "TurnAroundTime";
inline constexpr char TurnAroundDistance[] = "TurnAroundDistance";
inline constexpr char WarpTime[] = "WarpTime";
inline constexpr char WarpDistance[] = "WarpDistance";
inline constexpr char StunRotSpeed[] = "StunRotSpeed";
inline constexpr char WeakPointEndWaitTime[] = "WeakPointEndWaitTime";
inline constexpr char WarpHiddenTime[] = "WarpHiddenTime";
inline constexpr char ShabomRandDeg[] = "ShabomRandDeg";
inline constexpr char IsDamageLandShabomEnable[] = "IsDamageLandShabomEnable";
inline constexpr char DamageLandFrontNum[] = "DamageLandFrontNum";
inline constexpr char DamageLandBackNum[] = "DamageLandBackNum";
inline constexpr char HalfLifeDamageLand[] = "HalfLifeDamageLand";
inline constexpr char DamageLandFrontNumHalf[] = "DamageLandFrontNumHalf";
inline constexpr char DamageLandBackNumHalf[] = "DamageLandBackNumHalf";
inline constexpr char ShabomCreateDig[] = "ShabomCreateDig";
inline constexpr char ShabomCreateOffsetY[] = "ShabomCreateOffsetY";
inline constexpr char ShabomCreateOffsetZ[] = "ShabomCreateOffsetZ";
inline constexpr char ShabomSpinOffsetZ[] = "ShabomSpinOffsetZ";
inline constexpr char ShabomSpinOffsetY[] = "ShabomSpinOffsetY";
inline constexpr char ShabomSpinOffsetRandom[] = "ShabomSpinOffsetRandom";
inline constexpr char WarpStunConditionTemporaryTime[] = "WarpStunConditionTemporaryTime";
inline constexpr char WeakpointNaviPosOffset[] = "WeakpointNaviPosOffset";
}  // namespace BigOctoParamKeys

namespace __attribute__((visibility("hidden"))) BigOctoParamDefaults {
extern const float MoveSpeed;  // retail default: 4.0f (@ 0x83f222b8)
extern const float MoveSpeedApproachRate;  // retail default: 0.1f (@ 0x83f222bc)
extern const float NearMoveSpeed;  // retail default: 8.0f (@ 0x83f222c0)
extern const float IsNearLength;  // retail default: 10.0f (@ 0x83f222c4)
extern const float StartJumpHight;  // retail default: 5.0f (@ 0x83f222c8)
extern const float RotateTime;  // retail default: 180.0f (@ 0x83f222cc)
extern const float RotateRatioFront;  // retail default: 1.0f (@ 0x83f222d0)
extern const float RotateRatioBack;  // retail default: 1.0f (@ 0x83f222d4)
extern const int LimitFrontRotate;  // retail default: 1 (@ 0x83f222d8)
extern const float TurnAroundTime;  // retail default: 1800.0f (@ 0x83f222dc)
extern const float TurnAroundDistance;  // retail default: 7.0f (@ 0x83f222e0)
extern const float WarpTime;  // retail default: 600.0f (@ 0x83f222e4)
extern const float WarpDistance;  // retail default: 10.0f (@ 0x83f222e8)
extern const float StunRotSpeed;  // retail default: 15.0f (@ 0x83f222ec)
extern const float WeakPointEndWaitTime;  // retail default: 60.0f (@ 0x83f222f0)
extern const float WarpHiddenTime;  // retail default: 60.0f (@ 0x83f222f4)
extern const float ShabomRandDeg;  // retail default: 10.0f (@ 0x83f222f8)
extern const bool IsDamageLandShabomEnable;  // retail default: true (@ 0x83f222fc)
extern const int DamageLandFrontNum;  // retail default: 3 (@ 0x83f22300)
extern const int DamageLandBackNum;  // retail default: 3 (@ 0x83f22304)
extern const int HalfLifeDamageLand;  // retail default: 6 (@ 0x83f22308)
extern const int DamageLandFrontNumHalf;  // retail default: 0 (@ 0x83f2230c)
extern const int DamageLandBackNumHalf;  // retail default: 0 (@ 0x83f22310)
extern const float ShabomCreateDig;  // retail default: 10.0f (@ 0x83f22314)
extern const float ShabomCreateOffsetY;  // retail default: 1.5f (@ 0x83f22318)
extern const float ShabomCreateOffsetZ;  // retail default: 1.5f (@ 0x83f2231c)
extern const float ShabomSpinOffsetZ;  // retail default: 2.5f (@ 0x83f22320)
extern const float ShabomSpinOffsetY;  // retail default: 2.0f (@ 0x83f22324)
extern const float ShabomSpinOffsetRandom;  // retail default: 1.0f (@ 0x83f22328)
extern const float WarpStunConditionTemporaryTime;  // retail default: 10.0f (@ 0x83f2232c)
extern const sead::Vector3f WeakpointNaviPosOffset;
}  // namespace BigOctoParamDefaults

pp::VisitResult BigOctoParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, BigOctoParamKeys::Key, m##Key, &BigOctoParam::m##Key##Override, \
                             Index, BigOctoParamDefaults::Key)) \
        return pp::VisitResult::Stop

    VISIT_FIELD(BigOctoParam, MoveSpeed, 0);
    VISIT_FIELD(BigOctoParam, MoveSpeedApproachRate, 1);
    VISIT_FIELD(BigOctoParam, NearMoveSpeed, 2);
    VISIT_FIELD(BigOctoParam, IsNearLength, 3);
    VISIT_FIELD(BigOctoParam, StartJumpHight, 4);
    VISIT_FIELD(BigOctoParam, RotateTime, 5);
    VISIT_FIELD(BigOctoParam, RotateRatioFront, 6);
    VISIT_FIELD(BigOctoParam, RotateRatioBack, 7);
    VISIT_FIELD(BigOctoParam, LimitFrontRotate, 8);
    VISIT_FIELD(BigOctoParam, TurnAroundTime, 9);
    VISIT_FIELD(BigOctoParam, TurnAroundDistance, 10);
    VISIT_FIELD(BigOctoParam, WarpTime, 11);
    VISIT_FIELD(BigOctoParam, WarpDistance, 12);
    VISIT_FIELD(BigOctoParam, StunRotSpeed, 13);
    VISIT_FIELD(BigOctoParam, WeakPointEndWaitTime, 14);
    VISIT_FIELD(BigOctoParam, WarpHiddenTime, 15);
    VISIT_FIELD(BigOctoParam, ShabomRandDeg, 16);
    VISIT_FIELD(BigOctoParam, IsDamageLandShabomEnable, 17);
    VISIT_FIELD(BigOctoParam, DamageLandFrontNum, 18);
    VISIT_FIELD(BigOctoParam, DamageLandBackNum, 19);
    VISIT_FIELD(BigOctoParam, HalfLifeDamageLand, 20);
    VISIT_FIELD(BigOctoParam, DamageLandFrontNumHalf, 21);
    VISIT_FIELD(BigOctoParam, DamageLandBackNumHalf, 22);
    VISIT_FIELD(BigOctoParam, ShabomCreateDig, 23);
    VISIT_FIELD(BigOctoParam, ShabomCreateOffsetY, 24);
    VISIT_FIELD(BigOctoParam, ShabomCreateOffsetZ, 25);
    VISIT_FIELD(BigOctoParam, ShabomSpinOffsetZ, 26);
    VISIT_FIELD(BigOctoParam, ShabomSpinOffsetY, 27);
    VISIT_FIELD(BigOctoParam, ShabomSpinOffsetRandom, 28);
    VISIT_FIELD(BigOctoParam, WarpStunConditionTemporaryTime, 30);
    VISIT_FIELD(BigOctoParam, WeakpointNaviPosOffset, 31);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
