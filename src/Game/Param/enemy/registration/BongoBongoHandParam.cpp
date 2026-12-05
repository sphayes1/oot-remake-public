#include "game/param/enemy/BongoBongoHandParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<game::enemy::BongoBongoHandParam> { using Type = engine::actor::GameParameterBase; };
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<pp::Curve>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) BongoBongoHandParamKeys {
inline constexpr char IsLeftHand[] = "IsLeftHand";
inline constexpr char WaitOffset[] = "WaitOffset";
inline constexpr char WaitOffsetDown[] = "WaitOffsetDown";
inline constexpr char WaitMoveSpeed[] = "WaitMoveSpeed";
inline constexpr char PunchSpeedAfter[] = "PunchSpeedAfter";
inline constexpr char AttackAfterSpeedRate[] = "AttackAfterSpeedRate";
inline constexpr char DrummingWaitTime[] = "DrummingWaitTime";
inline constexpr char RushWaitSpeed[] = "RushWaitSpeed";
inline constexpr char StageRadius[] = "StageRadius";
inline constexpr char AttackReturnCurverfSt[] = "AttackReturnCurverfSt";
inline constexpr char PunchAttackReturnCurverfSt[] = "PunchAttackReturnCurverfSt";
inline constexpr char AttackReturnCurverfStTime[] = "AttackReturnCurverfStTime";
inline constexpr char AttackReturnCurverfEd[] = "AttackReturnCurverfEd";
inline constexpr char AttackReturnCurverfEdTime[] = "AttackReturnCurverfEdTime";
inline constexpr char AttackReturnOffsetY[] = "AttackReturnOffsetY";
inline constexpr char AttackAfterGroundWaitTime[] = "AttackAfterGroundWaitTime";
inline constexpr char PunchSpeed[] = "PunchSpeed";
inline constexpr char PunchSpeedApprochRate[] = "PunchSpeedApprochRate";
inline constexpr char PunchPreWaitTime[] = "PunchPreWaitTime";
inline constexpr char PunchOffset[] = "PunchOffset";
inline constexpr char PunchStartMoveSpeed[] = "PunchStartMoveSpeed";
inline constexpr char PunchStartMoveApprochRate[] = "PunchStartMoveApprochRate";
inline constexpr char PunchAttackPosOffset[] = "PunchAttackPosOffset";
inline constexpr char PunchAttackAfterInvTime[] = "PunchAttackAfterInvTime";
inline constexpr char PunchOutSideCameraWaitTimeMax[] = "PunchOutSideCameraWaitTimeMax";
inline constexpr char EasySideCameraWaitTimeMax[] = "EasySideCameraWaitTimeMax";
inline constexpr char CrushOffsetY[] = "CrushOffsetY";
inline constexpr char CrushOffsetVec[] = "CrushOffsetVec";
inline constexpr char CrushMoveSpeed[] = "CrushMoveSpeed";
inline constexpr char CrushMoveSpeedApprochRate[] = "CrushMoveSpeedApprochRate";
inline constexpr char CrashPreAttackWaitTime[] = "CrashPreAttackWaitTime";
inline constexpr char CrashPreAttackSpeed[] = "CrashPreAttackSpeed";
inline constexpr char CrashPreAttackSpeedApprochRate[] = "CrashPreAttackSpeedApprochRate";
inline constexpr char CrashEndWaitTime[] = "CrashEndWaitTime";
inline constexpr char SwipeTargetOffset[] = "SwipeTargetOffset";
inline constexpr char SwipeTargetOffsetZ[] = "SwipeTargetOffsetZ";
inline constexpr char SwipeTargetOffsetY[] = "SwipeTargetOffsetY";
inline constexpr char SwipeMoveSpeed[] = "SwipeMoveSpeed";
inline constexpr char SwipeMoveSpeedApprochRate[] = "SwipeMoveSpeedApprochRate";
inline constexpr char SwipePreAttackWaitTime[] = "SwipePreAttackWaitTime";
inline constexpr char SwipeAttackSpeed[] = "SwipeAttackSpeed";
inline constexpr char SwipeAttackSpeedApprochRate[] = "SwipeAttackSpeedApprochRate";
inline constexpr char SwipeAttackDistance[] = "SwipeAttackDistance";
inline constexpr char SwipeEndWaitTime[] = "SwipeEndWaitTime";
inline constexpr char SwipePreAttackCameraCheckTime[] = "SwipePreAttackCameraCheckTime";
inline constexpr char SwipePreAttackCameraAfterWait[] = "SwipePreAttackCameraAfterWait";
inline constexpr char NigiNigiOffsetY[] = "NigiNigiOffsetY";
inline constexpr char NigiNigiMoveSpeed[] = "NigiNigiMoveSpeed";
inline constexpr char NigiNigiMoveSpeedApprochRate[] = "NigiNigiMoveSpeedApprochRate";
inline constexpr char NigiNigiNearLength[] = "NigiNigiNearLength";
inline constexpr char NigiNigiAttackOffset[] = "NigiNigiAttackOffset";
inline constexpr char NigiNigiEndWaitTime[] = "NigiNigiEndWaitTime";
inline constexpr char NigiNigiSqueezeTime[] = "NigiNigiSqueezeTime";
inline constexpr char NigiNigiCatchCameraOffset[] = "NigiNigiCatchCameraOffset";
inline constexpr char NigiNigiCatchCameraRadius[] = "NigiNigiCatchCameraRadius";
inline constexpr char NigiNigiRidePointSpeed[] = "NigiNigiRidePointSpeed";
inline constexpr char NigiNigiInvincibleWaitTime[] = "NigiNigiInvincibleWaitTime";
inline constexpr char CatctOffsetY[] = "CatctOffsetY";
inline constexpr char CatchMoveSpeed[] = "CatchMoveSpeed";
inline constexpr char CatchMoveSpeedApprochRate[] = "CatchMoveSpeedApprochRate";
inline constexpr char CatchNearLength[] = "CatchNearLength";
inline constexpr char CatchAttackOffset[] = "CatchAttackOffset";
inline constexpr char CatchEndWaitTime[] = "CatchEndWaitTime";
inline constexpr char CatchSqueezeTime[] = "CatchSqueezeTime";
inline constexpr char ClapTargetOffsetY[] = "ClapTargetOffsetY";
inline constexpr char ClapTargetOffsetSide[] = "ClapTargetOffsetSide";
inline constexpr char ClapTargetOffsetFront[] = "ClapTargetOffsetFront";
inline constexpr char ClapMoveSpeed[] = "ClapMoveSpeed";
inline constexpr char ClapMoveSpeedApprochRate[] = "ClapMoveSpeedApprochRate";
inline constexpr char ClapAttackSpeed[] = "ClapAttackSpeed";
inline constexpr char ClapAttackApprochRate[] = "ClapAttackApprochRate";
inline constexpr char ClapAttackPreWaitTime[] = "ClapAttackPreWaitTime";
inline constexpr char ClapSandwitchEndTime[] = "ClapSandwitchEndTime";
inline constexpr char ClapLeaveHandSpeed[] = "ClapLeaveHandSpeed";
inline constexpr char ClapLeaveHandSpeedApprochRate[] = "ClapLeaveHandSpeedApprochRate";
inline constexpr char ClapAttackOffset[] = "ClapAttackOffset";
inline constexpr char ClapCatchCameraOffset[] = "ClapCatchCameraOffset";
inline constexpr char ClapCatchCameraRadius[] = "ClapCatchCameraRadius";
inline constexpr char DamageSlamHight[] = "DamageSlamHight";
inline constexpr char DamageSlamFloatSpeed[] = "DamageSlamFloatSpeed";
inline constexpr char DamageSlamFloatSpeedRate[] = "DamageSlamFloatSpeedRate";
inline constexpr char DamagePreWait[] = "DamagePreWait";
inline constexpr char DamageAttackSpeed[] = "DamageAttackSpeed";
inline constexpr char DamageAttackSpeedApprochRate[] = "DamageAttackSpeedApprochRate";
inline constexpr char DamageEndWaitTime[] = "DamageEndWaitTime";
inline constexpr char DamageWaitTime[] = "DamageWaitTime";
inline constexpr char DamgeOffset[] = "DamgeOffset";
inline constexpr char DamageSmashApprochRate[] = "DamageSmashApprochRate";
inline constexpr char DamageSmashCurvef[] = "DamageSmashCurvef";
inline constexpr char FrozenOffset[] = "FrozenOffset";
inline constexpr char FrozenPunchOffset[] = "FrozenPunchOffset";
inline constexpr char DamageSmashOffsetPos[] = "DamageSmashOffsetPos";
inline constexpr char DamageSmashSpeed[] = "DamageSmashSpeed";
inline constexpr char DamageSmashDownSpeed[] = "DamageSmashDownSpeed";
inline constexpr char DamageSmashDownApprochRate[] = "DamageSmashDownApprochRate";
inline constexpr char DamageSmashStopTime[] = "DamageSmashStopTime";
inline constexpr char ThrowOffsetAngle[] = "ThrowOffsetAngle";
inline constexpr char ItemDropBone[] = "ItemDropBone";
inline constexpr char ItemDropOffset[] = "ItemDropOffset";
inline constexpr char JumpReturnSpeed[] = "JumpReturnSpeed";
inline constexpr char JumpReturnApprochRate[] = "JumpReturnApprochRate";
inline constexpr char JumpReturnOffset[] = "JumpReturnOffset";
inline constexpr char JumpReturnAttackSpeed[] = "JumpReturnAttackSpeed";
inline constexpr char JumpReturnAttackApprochRate[] = "JumpReturnAttackApprochRate";
inline constexpr char MinSafeDistance[] = "MinSafeDistance";
inline constexpr char OutOfStageWaitRandRangeMin[] = "OutOfStageWaitRandRangeMin";
inline constexpr char OutOfStageWaitRandRange[] = "OutOfStageWaitRandRange";
inline constexpr char OutOfStageWaitRandRangeMinAfter[] = "OutOfStageWaitRandRangeMinAfter";
inline constexpr char OutOfStageWaitRandRangeAfter[] = "OutOfStageWaitRandRangeAfter";
inline constexpr char InvincibleStartTime[] = "InvincibleStartTime";
inline constexpr char InvincibleEndTime[] = "InvincibleEndTime";
inline constexpr char IsRerutnDebugDraw[] = "IsRerutnDebugDraw";
inline constexpr char WaitMoveApprochRate[] = "WaitMoveApprochRate";
inline constexpr char WaitDelayBB[] = "WaitDelayBB";
inline constexpr char WaitDelayBBMin[] = "WaitDelayBBMin";
inline constexpr char LandWaitMoveSpeed[] = "LandWaitMoveSpeed";
inline constexpr char FrozenReturnWaitSpeed[] = "FrozenReturnWaitSpeed";
inline constexpr char BowLockOnCameraBoneName[] = "BowLockOnCameraBoneName";
inline constexpr char BowLockOnCameraOffset[] = "BowLockOnCameraOffset";
inline constexpr char RetrunRotApproachRate[] = "RetrunRotApproachRate";
}

namespace __attribute__((visibility("hidden"))) BongoBongoHandParamDefaults {
template <__SIZE_TYPE__ N>
inline __attribute__((always_inline)) const pp::Curve& defaultCurve(
        unsigned char (&storage)[sizeof(pp::Curve)], long long& guard,
        unsigned long kind, const float (&points)[N]) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&guard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0,
                                          true, 0.00025) && __cxa_guard_acquire(&guard)) {
        ::new (storage) pp::Curve{kind, 1.0f, static_cast<int>(N), points};
        __cxa_guard_release(&guard);
    }
    return *__builtin_launder(reinterpret_cast<const pp::Curve*>(storage));
}

extern const bool IsLeftHand;
extern const sead::Vector3f WaitOffset;
extern const sead::Vector3f WaitOffsetDown;
extern const float WaitMoveSpeed;
extern const float PunchSpeedAfter;
extern const float AttackAfterSpeedRate;
extern const float DrummingWaitTime;
extern const float RushWaitSpeed;
extern const float StageRadius;
extern const float AttackReturnCurverfStPoints[6];
alignas(pp::Curve) extern unsigned char AttackReturnCurverfStStorage[sizeof(pp::Curve)];
extern long long AttackReturnCurverfStGuard;
__attribute__((always_inline)) inline const pp::Curve& getAttackReturnCurverfSt() {
    return defaultCurve(AttackReturnCurverfStStorage, AttackReturnCurverfStGuard, 10, AttackReturnCurverfStPoints);
}
extern const float PunchAttackReturnCurverfStPoints[6];
alignas(pp::Curve) extern unsigned char PunchAttackReturnCurverfStStorage[sizeof(pp::Curve)];
extern long long PunchAttackReturnCurverfStGuard;
__attribute__((always_inline)) inline const pp::Curve& getPunchAttackReturnCurverfSt() {
    return defaultCurve(PunchAttackReturnCurverfStStorage, PunchAttackReturnCurverfStGuard, 10, PunchAttackReturnCurverfStPoints);
}
extern const float AttackReturnCurverfStTime;
extern const float AttackReturnCurverfEdPoints[6];
alignas(pp::Curve) extern unsigned char AttackReturnCurverfEdStorage[sizeof(pp::Curve)];
extern long long AttackReturnCurverfEdGuard;
__attribute__((always_inline)) inline const pp::Curve& getAttackReturnCurverfEd() {
    return defaultCurve(AttackReturnCurverfEdStorage, AttackReturnCurverfEdGuard, 10, AttackReturnCurverfEdPoints);
}
extern const float AttackReturnCurverfEdTime;
extern const float AttackReturnOffsetY;
extern const float AttackAfterGroundWaitTime;
extern const float PunchSpeed;
extern const float PunchSpeedApprochRate;
extern const float PunchPreWaitTime;
extern const sead::Vector3f PunchOffset;
extern const float PunchStartMoveSpeed;
extern const float PunchStartMoveApprochRate;
extern const sead::Vector3f PunchAttackPosOffset;
extern const float PunchAttackAfterInvTime;
extern const float PunchOutSideCameraWaitTimeMax;
extern const float EasySideCameraWaitTimeMax;
extern const float CrushOffsetY;
extern const sead::Vector3f CrushOffsetVec;
extern const float CrushMoveSpeed;
extern const float CrushMoveSpeedApprochRate;
extern const float CrashPreAttackWaitTime;
extern const float CrashPreAttackSpeed;
extern const float CrashPreAttackSpeedApprochRate;
extern const float CrashEndWaitTime;
extern const float SwipeTargetOffset;
extern const float SwipeTargetOffsetZ;
extern const float SwipeTargetOffsetY;
extern const float SwipeMoveSpeed;
extern const float SwipeMoveSpeedApprochRate;
extern const float SwipePreAttackWaitTime;
extern const float SwipeAttackSpeed;
extern const float SwipeAttackSpeedApprochRate;
extern const float SwipeAttackDistance;
extern const float SwipeEndWaitTime;
extern const float SwipePreAttackCameraCheckTime;
extern const float SwipePreAttackCameraAfterWait;
extern const float NigiNigiOffsetY;
extern const float NigiNigiMoveSpeed;
extern const float NigiNigiMoveSpeedApprochRate;
extern const float NigiNigiNearLength;
extern const sead::Vector3f NigiNigiAttackOffset;
extern const float NigiNigiEndWaitTime;
extern const float NigiNigiSqueezeTime;
extern const sead::Vector3f NigiNigiCatchCameraOffset;
extern const float NigiNigiCatchCameraRadius;
extern const float NigiNigiRidePointSpeed;
extern const float NigiNigiInvincibleWaitTime;
extern const float CatctOffsetY;
extern const float CatchMoveSpeed;
extern const float CatchMoveSpeedApprochRate;
extern const float CatchNearLength;
extern const sead::Vector3f CatchAttackOffset;
extern const float CatchEndWaitTime;
extern const float CatchSqueezeTime;
extern const float ClapTargetOffsetY;
extern const float ClapTargetOffsetSide;
extern const float ClapTargetOffsetFront;
extern const float ClapMoveSpeed;
extern const float ClapMoveSpeedApprochRate;
extern const float ClapAttackSpeed;
extern const float ClapAttackApprochRate;
extern const float ClapAttackPreWaitTime;
extern const float ClapSandwitchEndTime;
extern const float ClapLeaveHandSpeed;
extern const float ClapLeaveHandSpeedApprochRate;
extern const float ClapAttackOffset;
extern const sead::Vector3f ClapCatchCameraOffset;
extern const float ClapCatchCameraRadius;
extern const float DamageSlamHight;
extern const float DamageSlamFloatSpeed;
extern const float DamageSlamFloatSpeedRate;
extern const float DamagePreWait;
extern const float DamageAttackSpeed;
extern const float DamageAttackSpeedApprochRate;
extern const float DamageEndWaitTime;
extern const float DamageWaitTime;
extern const sead::Vector3f DamgeOffset;
extern const float DamageSmashApprochRate;
extern const float DamageSmashCurvefPoints[9];
alignas(pp::Curve) extern unsigned char DamageSmashCurvefStorage[sizeof(pp::Curve)];
extern long long DamageSmashCurvefGuard;
__attribute__((always_inline)) inline const pp::Curve& getDamageSmashCurvef() {
    return defaultCurve(DamageSmashCurvefStorage, DamageSmashCurvefGuard, 10, DamageSmashCurvefPoints);
}
extern const sead::Vector3f FrozenOffset;
extern const sead::Vector3f FrozenPunchOffset;
extern const sead::Vector3f DamageSmashOffsetPos;
extern const float DamageSmashSpeed;
extern const float DamageSmashDownSpeed;
extern const float DamageSmashDownApprochRate;
extern const float DamageSmashStopTime;
extern const float ThrowOffsetAngle;
extern const sead::SafeString ItemDropBone;
extern const sead::Vector3f ItemDropOffset;
extern const float JumpReturnSpeed;
extern const float JumpReturnApprochRate;
extern const sead::Vector3f JumpReturnOffset;
extern const float JumpReturnAttackSpeed;
extern const float JumpReturnAttackApprochRate;
extern const float MinSafeDistance;
extern const float OutOfStageWaitRandRangeMin;
extern const float OutOfStageWaitRandRange;
extern const float OutOfStageWaitRandRangeMinAfter;
extern const float OutOfStageWaitRandRangeAfter;
extern const float InvincibleStartTime;
extern const float InvincibleEndTime;
extern const bool IsRerutnDebugDraw;
extern const float WaitMoveApprochRate;
extern const float WaitDelayBB;
extern const float WaitDelayBBMin;
extern const float LandWaitMoveSpeed;
extern const float FrozenReturnWaitSpeed;
extern const sead::SafeString BowLockOnCameraBoneName;
extern const sead::Vector3f BowLockOnCameraOffset;
extern const float RetrunRotApproachRate;
}

namespace {
template <bool First = false, class Owner, class T>
inline __attribute__((always_inline)) bool registerField(
        pp::ParamVisitor& visitor, Owner* owner, const char* name, T& value,
        unsigned char Owner::*flag, int index, const T& defaultValue) {
    pp::TypedParam<T> param(value);
    auto* type = pp::registeredType<Owner, Owner, __is_same(T, pp::Curve)>();
    auto* overrideFlag = &(owner->*flag);
    pp::Registration field;
    if constexpr (First) {
        field.overrideFlag = overrideFlag;
        field.value = &param;
        field.ownerType = type;
        field.index = index;
        field.name = name;
        field.owner = owner;
        field.defaultValue = &defaultValue;
    } else if constexpr (__is_same(T, pp::Curve)) {
        field.ownerType = type;
        field.name = name;
        field.index = index;
        field.overrideFlag = overrideFlag;
        field.owner = owner;
        field.value = &param;
        field.defaultValue = &defaultValue;
    } else {
        field = {name, type, overrideFlag, index, owner, &param, &defaultValue};
    }
    return visitor.visit(field) == pp::VisitResult::Stop;
}
}  // namespace

pp::VisitResult BongoBongoHandParam::vfn_18(pp::ParamVisitor& visitor) {
    namespace defaults = BongoBongoHandParamDefaults;
    namespace keys = BongoBongoHandParamKeys;

#define REGISTER_DEFAULT(name, index, initial) \
    registerField(visitor, this, keys::name, m##name, &BongoBongoHandParam::m##name##Override, index, initial)
#define REGISTER_FIELD(name, index) REGISTER_DEFAULT(name, index, defaults::name)
#define STOP_AFTER(field, probability) __builtin_expect_with_probability((field), true, probability)

    if (STOP_AFTER(GameParameterBase::registerFields(visitor) == pp::VisitResult::Stop, 0.75))
        return pp::VisitResult::Stop;

    if (STOP_AFTER(registerField<true>(visitor, this, keys::IsLeftHand, mIsLeftHand,
            &BongoBongoHandParam::mIsLeftHandOverride, 0, defaults::IsLeftHand), 0.45))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(WaitOffset, 1), 0.45))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(WaitOffsetDown, 2), 0.45))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(WaitMoveSpeed, 3), 0.45))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(PunchSpeedAfter, 4), 0.45))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(AttackAfterSpeedRate, 5), 0.45))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(DrummingWaitTime, 6), 0.45))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(RushWaitSpeed, 7), 0.45))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(StageRadius, 8), 0.45))
        return pp::VisitResult::Stop;
    const auto& defaultAttackReturnCurverfSt = defaults::getAttackReturnCurverfSt();
    if (REGISTER_DEFAULT(AttackReturnCurverfSt, 9, defaultAttackReturnCurverfSt))
        return pp::VisitResult::Stop;
    const auto& defaultPunchAttackReturnCurverfSt = defaults::getPunchAttackReturnCurverfSt();
    if (REGISTER_DEFAULT(PunchAttackReturnCurverfSt, 10, defaultPunchAttackReturnCurverfSt))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(AttackReturnCurverfStTime, 11))
        return pp::VisitResult::Stop;
    const auto& defaultAttackReturnCurverfEd = defaults::getAttackReturnCurverfEd();
    if (REGISTER_DEFAULT(AttackReturnCurverfEd, 12, defaultAttackReturnCurverfEd))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(AttackReturnCurverfEdTime, 13))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(AttackReturnOffsetY, 14))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(AttackAfterGroundWaitTime, 15))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(PunchSpeed, 16))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(PunchSpeedApprochRate, 17))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(PunchPreWaitTime, 18))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(PunchOffset, 19))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(PunchStartMoveSpeed, 20))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(PunchStartMoveApprochRate, 21))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(PunchAttackPosOffset, 22))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(PunchAttackAfterInvTime, 23))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(PunchOutSideCameraWaitTimeMax, 24))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(EasySideCameraWaitTimeMax, 25))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(CrushOffsetY, 26))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(CrushOffsetVec, 27))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(CrushMoveSpeed, 28))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(CrushMoveSpeedApprochRate, 29))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(CrashPreAttackWaitTime, 30))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(CrashPreAttackSpeed, 31))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(CrashPreAttackSpeedApprochRate, 32))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(CrashEndWaitTime, 33))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(SwipeTargetOffset, 34))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(SwipeTargetOffsetZ, 35))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(SwipeTargetOffsetY, 36))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(SwipeMoveSpeed, 37))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(SwipeMoveSpeedApprochRate, 38))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(SwipePreAttackWaitTime, 39))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(SwipeAttackSpeed, 40))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(SwipeAttackSpeedApprochRate, 41))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(SwipeAttackDistance, 42))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(SwipeEndWaitTime, 43))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(SwipePreAttackCameraCheckTime, 44))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(SwipePreAttackCameraAfterWait, 45))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(NigiNigiOffsetY, 46))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(NigiNigiMoveSpeed, 47))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(NigiNigiMoveSpeedApprochRate, 48))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(NigiNigiNearLength, 49))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(NigiNigiAttackOffset, 50))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(NigiNigiEndWaitTime, 51))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(NigiNigiSqueezeTime, 52))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(NigiNigiCatchCameraOffset, 53))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(NigiNigiCatchCameraRadius, 54))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(NigiNigiRidePointSpeed, 55))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(NigiNigiInvincibleWaitTime, 56))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(CatctOffsetY, 57))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(CatchMoveSpeed, 58))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(CatchMoveSpeedApprochRate, 59))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(CatchNearLength, 60))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(CatchAttackOffset, 61))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(CatchEndWaitTime, 62))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(CatchSqueezeTime, 63))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(ClapTargetOffsetY, 64))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(ClapTargetOffsetSide, 65))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(ClapTargetOffsetFront, 66))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(ClapMoveSpeed, 67))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(ClapMoveSpeedApprochRate, 68))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(ClapAttackSpeed, 69))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(ClapAttackApprochRate, 70))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(ClapAttackPreWaitTime, 71))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(ClapSandwitchEndTime, 72))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(ClapLeaveHandSpeed, 73))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(ClapLeaveHandSpeedApprochRate, 74))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(ClapAttackOffset, 75))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(ClapCatchCameraOffset, 76))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(ClapCatchCameraRadius, 77))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(DamageSlamHight, 78))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(DamageSlamFloatSpeed, 79))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(DamageSlamFloatSpeedRate, 80))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(DamagePreWait, 81))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(DamageAttackSpeed, 82))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(DamageAttackSpeedApprochRate, 83))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(DamageEndWaitTime, 84))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(DamageWaitTime, 85))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(DamgeOffset, 86))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(DamageSmashApprochRate, 87))
        return pp::VisitResult::Stop;
    const auto& defaultDamageSmashCurvef = defaults::getDamageSmashCurvef();
    if (REGISTER_DEFAULT(DamageSmashCurvef, 88, defaultDamageSmashCurvef))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(FrozenOffset, 89))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(FrozenPunchOffset, 90))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(DamageSmashOffsetPos, 91))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(DamageSmashSpeed, 92))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(DamageSmashDownSpeed, 93))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(DamageSmashDownApprochRate, 94))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(DamageSmashStopTime, 95))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(ThrowOffsetAngle, 96))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(ItemDropBone, 97))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(ItemDropOffset, 98))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(JumpReturnSpeed, 99))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(JumpReturnApprochRate, 100))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(JumpReturnOffset, 101))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(JumpReturnAttackSpeed, 102))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(JumpReturnAttackApprochRate, 103))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(MinSafeDistance, 104))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(OutOfStageWaitRandRangeMin, 105))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(OutOfStageWaitRandRange, 106))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(OutOfStageWaitRandRangeMinAfter, 107))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(OutOfStageWaitRandRangeAfter, 108))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(InvincibleStartTime, 109))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(InvincibleEndTime, 110))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(IsRerutnDebugDraw, 111))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(WaitMoveApprochRate, 112))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(WaitDelayBB, 113))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(WaitDelayBBMin, 114))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(LandWaitMoveSpeed, 115))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(FrozenReturnWaitSpeed, 116))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(BowLockOnCameraBoneName, 117))
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(BowLockOnCameraOffset, 118))
        return pp::VisitResult::Stop;
    return REGISTER_FIELD(RetrunRotApproachRate, 119) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
#undef STOP_AFTER
#undef REGISTER_FIELD
#undef REGISTER_DEFAULT
}

}  // namespace game::enemy
