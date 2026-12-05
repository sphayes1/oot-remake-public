#include "game/param/enemy/RedeadParam.h"
#include "pp/ppInlineCurveRegistration.h"

namespace pp {
template <> struct ParamParent<game::enemy::RedeadParam> { using Type = engine::actor::GameParameterBase; };
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<pp::Curve>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) RedeadParamKeys {
inline constexpr char IsEnableLandBattleLimit[] = "IsEnableLandBattleLimit";
inline constexpr char LandBattleLimitNum[] = "LandBattleLimitNum";
inline constexpr char WaitFrameFromLostTarget[] = "WaitFrameFromLostTarget";
inline constexpr char LogicDieFrame[] = "LogicDieFrame";
inline constexpr char EnableLookIKDist[] = "EnableLookIKDist";
inline constexpr char DisableLookIKDist[] = "DisableLookIKDist";
inline constexpr char DisableLookIKHeight[] = "DisableLookIKHeight";
inline constexpr char AnticipateEnableAngle[] = "AnticipateEnableAngle";
inline constexpr char AnticipateEnableDist[] = "AnticipateEnableDist";
inline constexpr char AnticipateEnableAngleInTown[] = "AnticipateEnableAngleInTown";
inline constexpr char AnticipateEnableDistInTown[] = "AnticipateEnableDistInTown";
inline constexpr char AnticipateRemainingCoolTime[] = "AnticipateRemainingCoolTime";
inline constexpr char AnticipateMinFrameFirst[] = "AnticipateMinFrameFirst";
inline constexpr char AnticipateMinFrameInArea[] = "AnticipateMinFrameInArea";
inline constexpr char AnticipateMinFrame[] = "AnticipateMinFrame";
inline constexpr char AnticipateReplayFrame[] = "AnticipateReplayFrame";
inline constexpr char ParalysisEnableAngleDiff[] = "ParalysisEnableAngleDiff";
inline constexpr char ParalysisEnableDistMin[] = "ParalysisEnableDistMin";
inline constexpr char ParalysisEnableDistMax[] = "ParalysisEnableDistMax";
inline constexpr char ParalysisEnableAngleDiffInTown[] = "ParalysisEnableAngleDiffInTown";
inline constexpr char ParalysisEnableDistMinInTown[] = "ParalysisEnableDistMinInTown";
inline constexpr char ParalysisEnableDistMaxInTown[] = "ParalysisEnableDistMaxInTown";
inline constexpr char SleepParalysisWalkReachDist[] = "SleepParalysisWalkReachDist";
inline constexpr char FirstSleepParalysisEnableFrame[] = "FirstSleepParalysisEnableFrame";
inline constexpr char TiredLoopFrame[] = "TiredLoopFrame";
inline constexpr char RunDistOutsideNavMesh[] = "RunDistOutsideNavMesh";
inline constexpr char RunDistOutsideNavMeshLOS[] = "RunDistOutsideNavMeshLOS";
inline constexpr char AttackDistOutsideNavMeshChild[] = "AttackDistOutsideNavMeshChild";
inline constexpr char AttackAngleOutsideNavMeshChild[] = "AttackAngleOutsideNavMeshChild";
inline constexpr char AttackDistOutsideNavMesh[] = "AttackDistOutsideNavMesh";
inline constexpr char AttackAngleOutsideNavMesh[] = "AttackAngleOutsideNavMesh";
inline constexpr char AttackDist[] = "AttackDist";
inline constexpr char AttackAngle[] = "AttackAngle";
inline constexpr char AttackBeforeNotRunDist[] = "AttackBeforeNotRunDist";
inline constexpr char AttackBeforeNotRunAngle[] = "AttackBeforeNotRunAngle";
inline constexpr char ChangeAttackStartElapsedTime[] = "ChangeAttackStartElapsedTime";
inline constexpr char AttackTimeOutTime[] = "AttackTimeOutTime";
inline constexpr char RidablePosLerpFrame[] = "RidablePosLerpFrame";
inline constexpr char IsUseAttackBeforeRotParam[] = "IsUseAttackBeforeRotParam";
inline constexpr char AttackBeforeRotSpeed[] = "AttackBeforeRotSpeed";
inline constexpr char AttackBeforeRotRate[] = "AttackBeforeRotRate";
inline constexpr char AttackBeforeReachingThreshold[] = "AttackBeforeReachingThreshold";
inline constexpr char AttackEndRetreatFrame[] = "AttackEndRetreatFrame";
inline constexpr char StopRestraintFrame[] = "StopRestraintFrame";
inline constexpr char StopRestraintOffsetFrame[] = "StopRestraintOffsetFrame";
inline constexpr char StartRestraintFrame[] = "StartRestraintFrame";
inline constexpr char StartRestraintOffsetFrame[] = "StartRestraintOffsetFrame";
inline constexpr char IKBoneRChild[] = "IKBoneRChild";
inline constexpr char IKOffsetRChild[] = "IKOffsetRChild";
inline constexpr char IKBoneLChild[] = "IKBoneLChild";
inline constexpr char IKOffsetLChild[] = "IKOffsetLChild";
inline constexpr char IKBoneRAdult[] = "IKBoneRAdult";
inline constexpr char IKOffsetRAdult[] = "IKOffsetRAdult";
inline constexpr char IKBoneLAdult[] = "IKBoneLAdult";
inline constexpr char IKOffsetLAdult[] = "IKOffsetLAdult";
inline constexpr char IsRespawn[] = "IsRespawn";
}

namespace __attribute__((visibility("hidden"))) RedeadParamDefaults {
extern const bool IsEnableLandBattleLimit;  // retail default: false (@ 0x83f23af4)
extern const int LandBattleLimitNum;  // retail default: 3 (@ 0x83f23af8)
extern const float WaitFrameFromLostTarget;  // retail default: 0.0f (@ 0x83f23afc)
extern const float LogicDieFrame;  // retail default: 90.0f (@ 0x83f23b00)
extern const float EnableLookIKDist;  // retail default: 0.0f (@ 0x83f23b04)
extern const float DisableLookIKDist;  // retail default: 0.0f (@ 0x83f23b08)
extern const float DisableLookIKHeight;  // retail default: 0.0f (@ 0x83f23b0c)
extern const float AnticipateEnableAngle;  // retail default: 0.0f (@ 0x83f23b10)
extern const float AnticipateEnableDist;  // retail default: 0.0f (@ 0x83f23b14)
extern const float AnticipateEnableAngleInTown;  // retail default: 0.0f (@ 0x83f23b18)
extern const float AnticipateEnableDistInTown;  // retail default: 0.0f (@ 0x83f23b1c)
extern const float AnticipateRemainingCoolTime;  // retail default: 0.0f (@ 0x83f23b20)
extern const float AnticipateMinFrameFirst;  // retail default: 0.0f (@ 0x83f23b24)
extern const float AnticipateMinFrameInArea;  // retail default: 0.0f (@ 0x83f23b28)
extern const float AnticipateMinFrame;  // retail default: 0.0f (@ 0x83f23b2c)
extern const float AnticipateReplayFrame;  // retail default: 0.0f (@ 0x83f23b30)
extern const float ParalysisEnableAngleDiff;  // retail default: 30.0f (@ 0x83f23b34)
extern const float ParalysisEnableDistMin;  // retail default: 0.0f (@ 0x83f23b38)
extern const float ParalysisEnableDistMax;  // retail default: 4.2f (@ 0x83f23b3c)
extern const float ParalysisEnableAngleDiffInTown;  // retail default: 30.0f (@ 0x83f23b40)
extern const float ParalysisEnableDistMinInTown;  // retail default: 0.0f (@ 0x83f23b44)
extern const float ParalysisEnableDistMaxInTown;  // retail default: 4.2f (@ 0x83f23b48)
extern const float SleepParalysisWalkReachDist;  // retail default: 0.0f (@ 0x83f23b4c)
extern const float FirstSleepParalysisEnableFrame;  // retail default: 0.0f (@ 0x83f23b50)
extern const float TiredLoopFrame;  // retail default: 60.0f (@ 0x83f23b54)
extern const float RunDistOutsideNavMesh;  // retail default: 0.0f (@ 0x83f23b58)
extern const float RunDistOutsideNavMeshLOS;  // retail default: 0.0f (@ 0x83f23b5c)
extern const float AttackDistOutsideNavMeshChild;  // retail default: 0.0f (@ 0x83f23b60)
extern const float AttackAngleOutsideNavMeshChild;  // retail default: 0.0f (@ 0x83f23b64)
extern const float AttackDistOutsideNavMesh;  // retail default: 0.0f (@ 0x83f23b68)
extern const float AttackAngleOutsideNavMesh;  // retail default: 0.0f (@ 0x83f23b6c)
extern const float AttackDist;  // retail default: 0.0f (@ 0x83f23b70)
extern const float AttackAngle;  // retail default: 0.0f (@ 0x83f23b74)
extern const float AttackBeforeNotRunDist;  // retail default: 0.0f (@ 0x83f23b78)
extern const float AttackBeforeNotRunAngle;  // retail default: 0.0f (@ 0x83f23b7c)
extern const float ChangeAttackStartElapsedTime;  // retail default: 0.0f (@ 0x83f23b80)
extern const float AttackTimeOutTime;  // retail default: 0.0f (@ 0x83f23b84)
extern const float RidablePosLerpFrame;  // retail default: 10.0f (@ 0x83f23b88)
extern const bool IsUseAttackBeforeRotParam;  // retail default: false (@ 0x83f23b8c)
extern const float AttackBeforeRotSpeed;  // retail default: 32.0f (@ 0x83f23b90)
extern const float AttackBeforeRotRate;  // retail default: 0.16f (@ 0x83f23b94)
extern const float AttackBeforeReachingThreshold;  // retail default: 5.0f (@ 0x83f23b98)
extern const float AttackEndRetreatFramePoints[2];
alignas(pp::Curve) extern unsigned char AttackEndRetreatFrameStorage[sizeof(pp::Curve)];
extern long long AttackEndRetreatFrameGuard;
[[gnu::always_inline]] inline const pp::Curve& getAttackEndRetreatFrame() {
    const auto* ready = reinterpret_cast<const unsigned char*>(&AttackEndRetreatFrameGuard);
    const bool needsInit = (__atomic_load_n(ready, __ATOMIC_ACQUIRE) & 1) == 0;
    if (__builtin_expect_with_probability(needsInit, true, 0.5)) {
        if (__cxa_guard_acquire(&AttackEndRetreatFrameGuard)) {
            ::new (AttackEndRetreatFrameStorage) pp::Curve{0ul, 1.0f, 2, AttackEndRetreatFramePoints};
            __cxa_guard_release(&AttackEndRetreatFrameGuard);
        }
    }
    return *__builtin_launder(reinterpret_cast<const pp::Curve*>(AttackEndRetreatFrameStorage));
}
extern const float StopRestraintFrame;  // retail default: 0.0f (@ 0x83f23b9c)
extern const float StopRestraintOffsetFrame;  // retail default: 0.0f (@ 0x83f23ba0)
extern const float StartRestraintFrame;  // retail default: 0.0f (@ 0x83f23ba4)
extern const float StartRestraintOffsetFrame;  // retail default: 0.0f (@ 0x83f23ba8)
extern const sead::SafeString IKBoneRChild;
extern const sead::Vector3f IKOffsetRChild;
extern const sead::SafeString IKBoneLChild;
extern const sead::Vector3f IKOffsetLChild;
extern const sead::SafeString IKBoneRAdult;
extern const sead::Vector3f IKOffsetRAdult;
extern const sead::SafeString IKBoneLAdult;
extern const sead::Vector3f IKOffsetLAdult;
extern const bool IsRespawn;  // retail default: false (@ 0x83f23bdc)
}

pp::VisitResult RedeadParam::vfn_18(pp::ParamVisitor& visitor) {
    namespace keys = RedeadParamKeys;
    namespace defaults = RedeadParamDefaults;

#define REGISTER_FIELD(Key, Index, Default) \
    pp::visitValueRegistration<RedeadParam, (Index == 0)>(visitor, this, keys::Key, m##Key, \
            &RedeadParam::m##Key##Override, Index, Default)

    if (visitBase(visitor) == pp::VisitResult::Stop) [[unlikely]]
        return pp::VisitResult::Stop;

    if (REGISTER_FIELD(IsEnableLandBattleLimit, 0, defaults::IsEnableLandBattleLimit)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(LandBattleLimitNum, 1, defaults::LandBattleLimitNum)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(WaitFrameFromLostTarget, 2, defaults::WaitFrameFromLostTarget)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(LogicDieFrame, 3, defaults::LogicDieFrame)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(EnableLookIKDist, 4, defaults::EnableLookIKDist)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(DisableLookIKDist, 5, defaults::DisableLookIKDist)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(DisableLookIKHeight, 6, defaults::DisableLookIKHeight)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(AnticipateEnableAngle, 7, defaults::AnticipateEnableAngle)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(AnticipateEnableDist, 8, defaults::AnticipateEnableDist)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(AnticipateEnableAngleInTown, 9, defaults::AnticipateEnableAngleInTown)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(AnticipateEnableDistInTown, 10, defaults::AnticipateEnableDistInTown)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(AnticipateRemainingCoolTime, 11, defaults::AnticipateRemainingCoolTime)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(AnticipateMinFrameFirst, 12, defaults::AnticipateMinFrameFirst)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(AnticipateMinFrameInArea, 13, defaults::AnticipateMinFrameInArea)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(AnticipateMinFrame, 14, defaults::AnticipateMinFrame)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(AnticipateReplayFrame, 15, defaults::AnticipateReplayFrame)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(ParalysisEnableAngleDiff, 16, defaults::ParalysisEnableAngleDiff)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(ParalysisEnableDistMin, 17, defaults::ParalysisEnableDistMin)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(ParalysisEnableDistMax, 18, defaults::ParalysisEnableDistMax)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(ParalysisEnableAngleDiffInTown, 19, defaults::ParalysisEnableAngleDiffInTown)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(ParalysisEnableDistMinInTown, 20, defaults::ParalysisEnableDistMinInTown)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(ParalysisEnableDistMaxInTown, 21, defaults::ParalysisEnableDistMaxInTown)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(SleepParalysisWalkReachDist, 22, defaults::SleepParalysisWalkReachDist)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(FirstSleepParalysisEnableFrame, 23, defaults::FirstSleepParalysisEnableFrame)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(TiredLoopFrame, 24, defaults::TiredLoopFrame)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(RunDistOutsideNavMesh, 25, defaults::RunDistOutsideNavMesh)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(RunDistOutsideNavMeshLOS, 26, defaults::RunDistOutsideNavMeshLOS)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(AttackDistOutsideNavMeshChild, 27, defaults::AttackDistOutsideNavMeshChild)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(AttackAngleOutsideNavMeshChild, 28, defaults::AttackAngleOutsideNavMeshChild)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(AttackDistOutsideNavMesh, 29, defaults::AttackDistOutsideNavMesh)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(AttackAngleOutsideNavMesh, 30, defaults::AttackAngleOutsideNavMesh)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(AttackDist, 31, defaults::AttackDist)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(AttackAngle, 32, defaults::AttackAngle)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(AttackBeforeNotRunDist, 33, defaults::AttackBeforeNotRunDist)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(AttackBeforeNotRunAngle, 34, defaults::AttackBeforeNotRunAngle)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(ChangeAttackStartElapsedTime, 35, defaults::ChangeAttackStartElapsedTime)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(AttackTimeOutTime, 36, defaults::AttackTimeOutTime)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(RidablePosLerpFrame, 37, defaults::RidablePosLerpFrame)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(IsUseAttackBeforeRotParam, 38, defaults::IsUseAttackBeforeRotParam)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(AttackBeforeRotSpeed, 39, defaults::AttackBeforeRotSpeed)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(AttackBeforeRotRate, 40, defaults::AttackBeforeRotRate)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(AttackBeforeReachingThreshold, 41, defaults::AttackBeforeReachingThreshold)) [[unlikely]]
        return pp::VisitResult::Stop;
    const auto& defaultAttackEndRetreatFrame = defaults::getAttackEndRetreatFrame();
    if (REGISTER_FIELD(AttackEndRetreatFrame, 42, defaultAttackEndRetreatFrame)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(StopRestraintFrame, 43, defaults::StopRestraintFrame)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(StopRestraintOffsetFrame, 44, defaults::StopRestraintOffsetFrame)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(StartRestraintFrame, 45, defaults::StartRestraintFrame)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(StartRestraintOffsetFrame, 46, defaults::StartRestraintOffsetFrame)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(IKBoneRChild, 47, defaults::IKBoneRChild)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(IKOffsetRChild, 48, defaults::IKOffsetRChild)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(IKBoneLChild, 49, defaults::IKBoneLChild)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(IKOffsetLChild, 50, defaults::IKOffsetLChild)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(IKBoneRAdult, 51, defaults::IKBoneRAdult)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(IKOffsetRAdult, 52, defaults::IKOffsetRAdult)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(IKBoneLAdult, 53, defaults::IKBoneLAdult)) [[unlikely]]
        return pp::VisitResult::Stop;
    if (REGISTER_FIELD(IKOffsetLAdult, 54, defaults::IKOffsetLAdult)) [[unlikely]]
        return pp::VisitResult::Stop;
    return REGISTER_FIELD(IsRespawn, 55, defaults::IsRespawn)
            ? pp::VisitResult::Stop : pp::VisitResult::Continue;
#undef REGISTER_FIELD
}

}  // namespace game::enemy
