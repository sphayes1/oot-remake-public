#include "game/param/enemy/DungeonBossVolvagiaParam.h"
#include "pp/ppVisit.h"

namespace pp {
template <> struct ParamParent<game::enemy::DungeonBossVolvagiaParam> { using Type = engine::actor::GameParameterBase; };
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<pp::Curve>;
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) DungeonBossVolvagiaParamKeys {
inline constexpr char WaitFrameUntilGroundAttack[] = "WaitFrameUntilGroundAttack";
inline constexpr char GroundFireAttackSignFrame[] = "GroundFireAttackSignFrame";
inline constexpr char GroundFireAttackSignExtendFrame[] = "GroundFireAttackSignExtendFrame";
inline constexpr char GroundFireBreathInitialSpeed[] = "GroundFireBreathInitialSpeed";
inline constexpr char GroundFireAttackSignEffectFrame[] = "GroundFireAttackSignEffectFrame";
inline constexpr char FireBreathMinTime[] = "FireBreathMinTime";
inline constexpr char GroundFireAttackAngleSpeed[] = "GroundFireAttackAngleSpeed";
inline constexpr char GroundFireAttackAngleSpeedDeg[] = "GroundFireAttackAngleSpeedDeg";
inline constexpr char GroundFireCancelDistance[] = "GroundFireCancelDistance";
inline constexpr char GroundFireCancelFrame[] = "GroundFireCancelFrame";
inline constexpr char FirstAppearWaitFrame[] = "FirstAppearWaitFrame";
inline constexpr char AppearSignBetweenFrame[] = "AppearSignBetweenFrame";
inline constexpr char AppearWaitFrameAfterFireBreath[] = "AppearWaitFrameAfterFireBreath";
inline constexpr char AppearWaitFrameAfterFallRock[] = "AppearWaitFrameAfterFallRock";
inline constexpr char NearestHoleWeight[] = "NearestHoleWeight";
inline constexpr char AdditionalHoleWeight[] = "AdditionalHoleWeight";
inline constexpr char AppearSignFrame[] = "AppearSignFrame";
inline constexpr char FinalAppearSignFrame[] = "FinalAppearSignFrame";
inline constexpr char TwoSignLife[] = "TwoSignLife";
inline constexpr char ThreeSignLife[] = "ThreeSignLife";
inline constexpr char FourSignLife[] = "FourSignLife";
inline constexpr char JumpOutCircleMoveFrame[] = "JumpOutCircleMoveFrame";
inline constexpr char JumpOutCircleMoveDistance[] = "JumpOutCircleMoveDistance";
inline constexpr char JumpOutCircleMoveAngleSpeed[] = "JumpOutCircleMoveAngleSpeed";
inline constexpr char JumpOutPreTime[] = "JumpOutPreTime";
inline constexpr char JumpOutSpeed[] = "JumpOutSpeed";
inline constexpr char JumpOutRandomFlyAngle[] = "JumpOutRandomFlyAngle";
inline constexpr char JumpOutHeightFireBreath[] = "JumpOutHeightFireBreath";
inline constexpr char JumpOutHeightRockFall[] = "JumpOutHeightRockFall";
inline constexpr char JumpOutEffectFrame[] = "JumpOutEffectFrame";
inline constexpr char JumpOutEffectFrameRock[] = "JumpOutEffectFrameRock";
inline constexpr char JumpOutRotSpeed[] = "JumpOutRotSpeed";
inline constexpr char JumpOutTurnLerpRate[] = "JumpOutTurnLerpRate";
inline constexpr char AirDiveSpeed[] = "AirDiveSpeed";
inline constexpr char AirDiveStartDistance[] = "AirDiveStartDistance";
inline constexpr char AirDiveHeight[] = "AirDiveHeight";
inline constexpr char MaxLeaveDistRoomCenter[] = "MaxLeaveDistRoomCenter";
inline constexpr char BeforeCircleMoveDistance[] = "BeforeCircleMoveDistance";
inline constexpr char FlyAnimBlendRate[] = "FlyAnimBlendRate";
inline constexpr char CircleMoveFrame[] = "CircleMoveFrame";
inline constexpr char CircleMoveDistance[] = "CircleMoveDistance";
inline constexpr char CircleMoveAngleSpeed[] = "CircleMoveAngleSpeed";
inline constexpr char FireBreathInitialSpeed[] = "FireBreathInitialSpeed";
inline constexpr char FireBreathReachToTargetDistance[] = "FireBreathReachToTargetDistance";
inline constexpr char FireBreathAngleSpeed[] = "FireBreathAngleSpeed";
inline constexpr char FireBreathMaxDistanceRoomCenter[] = "FireBreathMaxDistanceRoomCenter";
inline constexpr char FlyingFireBreathAttackNum[] = "FlyingFireBreathAttackNum";
inline constexpr char FireBreathAttackSpeed[] = "FireBreathAttackSpeed";
inline constexpr char FireBreathMoveHeight[] = "FireBreathMoveHeight";
inline constexpr char FireBreathFieldInterval[] = "FireBreathFieldInterval";
inline constexpr char FireBreathFieldContinueInterval[] = "FireBreathFieldContinueInterval";
inline constexpr char FlyingFrameFallRockAttack[] = "FlyingFrameFallRockAttack";
inline constexpr char FallRockDelayFrame[] = "FallRockDelayFrame";
inline constexpr char FallRockRotApproachRate[] = "FallRockRotApproachRate";
inline constexpr char FallRockRotMaxSpeed[] = "FallRockRotMaxSpeed";
inline constexpr char FallRockRotReachThreshold[] = "FallRockRotReachThreshold";
inline constexpr char FinalAttackLife[] = "FinalAttackLife";
inline constexpr char FinalAttackNum[] = "FinalAttackNum";
inline constexpr char FinalAttackBreathInitialSpeed[] = "FinalAttackBreathInitialSpeed";
inline constexpr char FinalAttackSpeed[] = "FinalAttackSpeed";
inline constexpr char FinalCircleMoveFrame[] = "FinalCircleMoveFrame";
inline constexpr char FinalCircleMoveDistance[] = "FinalCircleMoveDistance";
inline constexpr char FinalCircleMoveAngleSpeed[] = "FinalCircleMoveAngleSpeed";
inline constexpr char MinLifeBeforeFallRock[] = "MinLifeBeforeFallRock";
}

namespace __attribute__((visibility("hidden"))) DungeonBossVolvagiaParamDefaults {
template <__SIZE_TYPE__ N>
inline __attribute__((always_inline)) const pp::Curve& defaultCurve(
        unsigned char (&storage)[sizeof(pp::Curve)], long long& guard,
        unsigned long kind, const float (&points)[N]) {
    const auto* ready = reinterpret_cast<const unsigned char*>(&guard);
    if (__builtin_expect_with_probability((__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0,
                                          true, 0.0002) && __cxa_guard_acquire(&guard)) {
        ::new (storage) pp::Curve{kind, 1.0f, static_cast<int>(N), points};
        __cxa_guard_release(&guard);
    }
    return *__builtin_launder(reinterpret_cast<const pp::Curve*>(storage));
}

extern const float WaitFrameUntilGroundAttack;  // retail default: 0.0f (@ 0x83f22e08)
extern const float GroundFireAttackSignFrame;  // retail default: 0.0f (@ 0x83f22e0c)
extern const float GroundFireAttackSignExtendFrame;  // retail default: 0.0f (@ 0x83f22e10)
extern const float GroundFireBreathInitialSpeed;  // retail default: 0.0f (@ 0x83f22e14)
extern const float GroundFireAttackSignEffectFrame;  // retail default: 0.0f (@ 0x83f22e18)
extern const float FireBreathMinTime;  // retail default: 0.0f (@ 0x83f22e1c)
extern const float GroundFireAttackAngleSpeedPoints[2];
alignas(pp::Curve) extern unsigned char GroundFireAttackAngleSpeedStorage[sizeof(pp::Curve)];
extern long long GroundFireAttackAngleSpeedGuard;
__attribute__((always_inline)) inline const pp::Curve& getGroundFireAttackAngleSpeed() {
    return defaultCurve(GroundFireAttackAngleSpeedStorage, GroundFireAttackAngleSpeedGuard, 0, GroundFireAttackAngleSpeedPoints);
}
extern const float GroundFireAttackAngleSpeedDegPoints[2];
alignas(pp::Curve) extern unsigned char GroundFireAttackAngleSpeedDegStorage[sizeof(pp::Curve)];
extern long long GroundFireAttackAngleSpeedDegGuard;
__attribute__((always_inline)) inline const pp::Curve& getGroundFireAttackAngleSpeedDeg() {
    return defaultCurve(GroundFireAttackAngleSpeedDegStorage, GroundFireAttackAngleSpeedDegGuard, 0, GroundFireAttackAngleSpeedDegPoints);
}
extern const float GroundFireCancelDistance;  // retail default: 0.0f (@ 0x83f22e20)
extern const float GroundFireCancelFrame;  // retail default: 0.0f (@ 0x83f22e24)
extern const float FirstAppearWaitFrame;  // retail default: 0.0f (@ 0x83f22e28)
extern const float AppearSignBetweenFrame;  // retail default: 30.0f (@ 0x83f22e2c)
extern const float AppearWaitFrameAfterFireBreath;  // retail default: 0.0f (@ 0x83f22e30)
extern const float AppearWaitFrameAfterFallRock;  // retail default: 0.0f (@ 0x83f22e34)
extern const int NearestHoleWeight;  // retail default: 5 (@ 0x83f22e38)
extern const int AdditionalHoleWeight;  // retail default: 5 (@ 0x83f22e3c)
extern const float AppearSignFrame;  // retail default: 0.0f (@ 0x83f22e40)
extern const float FinalAppearSignFrame;  // retail default: 0.0f (@ 0x83f22e44)
extern const int TwoSignLife;  // retail default: 0 (@ 0x83f22e48)
extern const int ThreeSignLife;  // retail default: 0 (@ 0x83f22e4c)
extern const int FourSignLife;  // retail default: 0 (@ 0x83f22e50)
extern const float JumpOutCircleMoveFrame;  // retail default: 0.0f (@ 0x83f22e54)
extern const float JumpOutCircleMoveDistance;  // retail default: 0.0f (@ 0x83f22e58)
extern const float JumpOutCircleMoveAngleSpeed;  // retail default: 0.0f (@ 0x83f22e5c)
extern const float JumpOutPreTime;  // retail default: 0.0f (@ 0x83f22e60)
extern const float JumpOutSpeed;  // retail default: 0.0f (@ 0x83f22e64)
extern const float JumpOutRandomFlyAngle;  // retail default: 0.0f (@ 0x83f22e68)
extern const float JumpOutHeightFireBreath;  // retail default: 6.0f (@ 0x83f22e6c)
extern const float JumpOutHeightRockFall;  // retail default: 6.0f (@ 0x83f22e70)
extern const float JumpOutEffectFrame;  // retail default: 200.0f (@ 0x83f22e74)
extern const float JumpOutEffectFrameRock;  // retail default: 0.0f (@ 0x83f22e78)
extern const float JumpOutRotSpeed;  // retail default: 0.0f (@ 0x83f22e7c)
extern const float JumpOutTurnLerpRate;  // retail default: 0.0f (@ 0x83f22e80)
extern const float AirDiveSpeed;  // retail default: 0.0f (@ 0x83f22e84)
extern const float AirDiveStartDistance;  // retail default: 0.0f (@ 0x83f22e88)
extern const float AirDiveHeight;  // retail default: 0.0f (@ 0x83f22e8c)
extern const float MaxLeaveDistRoomCenter;  // retail default: 15.0f (@ 0x83f22e90)
extern const float BeforeCircleMoveDistance;  // retail default: 0.0f (@ 0x83f22e94)
extern const float FlyAnimBlendRatePoints[6];
alignas(pp::Curve) extern unsigned char FlyAnimBlendRateStorage[sizeof(pp::Curve)];
extern long long FlyAnimBlendRateGuard;
__attribute__((always_inline)) inline const pp::Curve& getFlyAnimBlendRate() {
    return defaultCurve(FlyAnimBlendRateStorage, FlyAnimBlendRateGuard, 10, FlyAnimBlendRatePoints);
}
extern const float CircleMoveFrame;  // retail default: 0.0f (@ 0x83f22e98)
extern const float CircleMoveDistance;  // retail default: 0.0f (@ 0x83f22e9c)
extern const float CircleMoveAngleSpeed;  // retail default: 0.0f (@ 0x83f22ea0)
extern const float FireBreathInitialSpeed;  // retail default: 0.0f (@ 0x83f22ea4)
extern const float FireBreathReachToTargetDistance;  // retail default: 6.0f (@ 0x83f22ea8)
extern const float FireBreathAngleSpeed;  // retail default: 0.0f (@ 0x83f22eac)
extern const float FireBreathMaxDistanceRoomCenter;  // retail default: 15.0f (@ 0x83f22eb0)
extern const int FlyingFireBreathAttackNum;  // retail default: 2 (@ 0x83f22eb4)
extern const float FireBreathAttackSpeed;  // retail default: 0.0f (@ 0x83f22eb8)
extern const float FireBreathMoveHeight;  // retail default: 2.5f (@ 0x83f22ebc)
extern const float FireBreathFieldInterval;  // retail default: 0.0f (@ 0x83f22ec0)
extern const float FireBreathFieldContinueInterval;  // retail default: 0.0f (@ 0x83f22ec4)
extern const float FlyingFrameFallRockAttack;  // retail default: 600.0f (@ 0x83f22ec8)
extern const float FallRockDelayFrame;  // retail default: 0.0f (@ 0x83f22ecc)
extern const float FallRockRotApproachRate;  // retail default: 0.0f (@ 0x83f22ed0)
extern const float FallRockRotMaxSpeed;  // retail default: 0.0f (@ 0x83f22ed4)
extern const float FallRockRotReachThreshold;  // retail default: 0.0f (@ 0x83f22ed8)
extern const int FinalAttackLife;  // retail default: 0 (@ 0x83f22edc)
extern const int FinalAttackNum;  // retail default: 0 (@ 0x83f22ee0)
extern const float FinalAttackBreathInitialSpeed;  // retail default: 0.0f (@ 0x83f22ee4)
extern const float FinalAttackSpeed;  // retail default: 0.0f (@ 0x83f22ee8)
extern const float FinalCircleMoveFrame;  // retail default: 0.0f (@ 0x83f22eec)
extern const float FinalCircleMoveDistance;  // retail default: 0.0f (@ 0x83f22ef0)
extern const float FinalCircleMoveAngleSpeed;  // retail default: 0.0f (@ 0x83f22ef4)
extern const int MinLifeBeforeFallRock;  // retail default: 0 (@ 0x83f22ef8)
}

namespace {
template <bool First = false, class T, class Default>
inline __attribute__((always_inline)) bool registerField(
        pp::ParamVisitor& visitor, DungeonBossVolvagiaParam* owner, const char* name, T& value,
        unsigned char DungeonBossVolvagiaParam::*overrideFlag, int index, const Default& defaultValue) {
    pp::Registration field;
    pp::TypedParam<T> param(value);
    const auto* type = pp::registeredType<DungeonBossVolvagiaParam, DungeonBossVolvagiaParam, First>();
    auto* flag = &(owner->*overrideFlag);
    if constexpr (First) {
        field.name = name;
        field.index = index;
        field.overrideFlag = flag;
        field.owner = owner;
        field.value = &param;
        field.ownerType = type;
        field.defaultValue = &defaultValue;
    } else if constexpr (__is_same(T, pp::Curve)) {
        field.defaultValue = &defaultValue;
        field.name = name;
        field.overrideFlag = &(owner->*overrideFlag);
        field.ownerType = type;
        field.index = index;
        field.owner = owner;
        field.value = &param;
    } else {
        field = {name, type, flag, index, owner, &param, &defaultValue};
    }
    return visitor.visit(field) == pp::VisitResult::Stop;
}
}  // namespace

pp::VisitResult DungeonBossVolvagiaParam::vfn_18(pp::ParamVisitor& visitor) {
    namespace defaults = DungeonBossVolvagiaParamDefaults;
    namespace keys = DungeonBossVolvagiaParamKeys;

#define REGISTER_DEFAULT(name, index, initial) \
    registerField(visitor, this, keys::name, m##name, &DungeonBossVolvagiaParam::m##name##Override, index, initial)
#define REGISTER_FIELD(name, index) REGISTER_DEFAULT(name, index, defaults::name)
#define STOP_AFTER(field, probability) __builtin_expect_with_probability((field), true, probability)

    if (STOP_AFTER(GameParameterBase::registerFields(visitor) == pp::VisitResult::Stop, .75))
        return pp::VisitResult::Stop;

    if (STOP_AFTER(registerField<true>(visitor, this, keys::WaitFrameUntilGroundAttack, mWaitFrameUntilGroundAttack,
            &DungeonBossVolvagiaParam::mWaitFrameUntilGroundAttackOverride, 0, defaults::WaitFrameUntilGroundAttack), 0.45))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(GroundFireAttackSignFrame, 1), 0.45))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(GroundFireAttackSignExtendFrame, 2), 0.45))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(GroundFireBreathInitialSpeed, 3), 0.45))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(GroundFireAttackSignEffectFrame, 4), 0.45))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(FireBreathMinTime, 5), 0.45))
        return pp::VisitResult::Stop;
    const auto& defaultGroundFireAttackAngleSpeed = defaults::getGroundFireAttackAngleSpeed();
    if (STOP_AFTER(REGISTER_DEFAULT(GroundFireAttackAngleSpeed, 6, defaultGroundFireAttackAngleSpeed), 0.7))
        return pp::VisitResult::Stop;
    const auto& defaultGroundFireAttackAngleSpeedDeg = defaults::getGroundFireAttackAngleSpeedDeg();
    if (STOP_AFTER(REGISTER_DEFAULT(GroundFireAttackAngleSpeedDeg, 7, defaultGroundFireAttackAngleSpeedDeg), 0.8))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(GroundFireCancelDistance, 8), 0.25))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(GroundFireCancelFrame, 9), 0.25))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(FirstAppearWaitFrame, 10), 0.25))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(AppearSignBetweenFrame, 11), 0.25))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(AppearWaitFrameAfterFireBreath, 12), 0.25))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(AppearWaitFrameAfterFallRock, 13), 0.475))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(NearestHoleWeight, 14), 0.475))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(AdditionalHoleWeight, 15), 0.475))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(AppearSignFrame, 16), 0.475))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(FinalAppearSignFrame, 17), 0.475))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(TwoSignLife, 18), 0.475))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(ThreeSignLife, 19), 0.475))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(FourSignLife, 20), 0.475))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(JumpOutCircleMoveFrame, 21), 0.475))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(JumpOutCircleMoveDistance, 22), 0.475))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(JumpOutCircleMoveAngleSpeed, 23), 0.475))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(JumpOutPreTime, 24), 0.475))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(JumpOutSpeed, 25), 0.475))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(JumpOutRandomFlyAngle, 26), 0.475))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(JumpOutHeightFireBreath, 27), 0.475))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(JumpOutHeightRockFall, 28), 0.475))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(JumpOutEffectFrame, 29), 0.475))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(JumpOutEffectFrameRock, 30), 0.475))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(JumpOutRotSpeed, 31), 0.625))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(JumpOutTurnLerpRate, 32), 0.475))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(AirDiveSpeed, 33), 0.475))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(AirDiveStartDistance, 34), 0.475))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(AirDiveHeight, 35), 0.475))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(MaxLeaveDistRoomCenter, 36), 0.475))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(BeforeCircleMoveDistance, 37), 0.475))
        return pp::VisitResult::Stop;
    const auto& defaultFlyAnimBlendRate = defaults::getFlyAnimBlendRate();
    if (STOP_AFTER(REGISTER_DEFAULT(FlyAnimBlendRate, 38, defaultFlyAnimBlendRate), 0.875))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(CircleMoveFrame, 39), 0.475))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(CircleMoveDistance, 40), 0.475))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(CircleMoveAngleSpeed, 41), 0.475))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(FireBreathInitialSpeed, 42), 0.475))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(FireBreathReachToTargetDistance, 43), 0.475))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(FireBreathAngleSpeed, 44), 0.625))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(FireBreathMaxDistanceRoomCenter, 45), 0.475))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(FlyingFireBreathAttackNum, 46), 0.475))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(FireBreathAttackSpeed, 47), 0.475))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(FireBreathMoveHeight, 48), 0.475))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(FireBreathFieldInterval, 49), 0.475))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(FireBreathFieldContinueInterval, 50), 0.475))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(FlyingFrameFallRockAttack, 51), 0.475))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(FallRockDelayFrame, 52), 0.475))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(FallRockRotApproachRate, 53), 0.475))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(FallRockRotMaxSpeed, 54), 0.625))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(FallRockRotReachThreshold, 55), 0.625))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(FinalAttackLife, 56), 0.475))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(FinalAttackNum, 57), 0.475))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(FinalAttackBreathInitialSpeed, 58), 0.475))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(FinalAttackSpeed, 59), 0.475))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(FinalCircleMoveFrame, 60), 0.475))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(FinalCircleMoveDistance, 61), 0.475))
        return pp::VisitResult::Stop;
    if (STOP_AFTER(REGISTER_FIELD(FinalCircleMoveAngleSpeed, 62), 0.475))
        return pp::VisitResult::Stop;
    return REGISTER_FIELD(MinLifeBeforeFallRock, 63) ? pp::VisitResult::Stop : pp::VisitResult::Continue;
#undef STOP_AFTER
#undef REGISTER_FIELD
#undef REGISTER_DEFAULT
}

}  // namespace game::enemy
