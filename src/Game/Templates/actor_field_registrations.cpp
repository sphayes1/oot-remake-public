#include "pp/registrations/ActorFieldRegistrations.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace pp { class TypedParamBase; }
namespace game::camera { class PlayerCameraParamCommon; }
namespace pp {
template <> struct ParamParent<game::camera::PlayerCameraParamCommon> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
}  // namespace pp

namespace game::camera {

namespace [[gnu::visibility("hidden")]] PlayerCameraParamCommonFieldNames {
inline constexpr char BowFlag[] = "BowFlag";
inline constexpr char InvalidManualCtrlUntilResetMove[] = "InvalidManualCtrlUntilResetMove";
}
namespace [[gnu::visibility("hidden")]] PlayerCameraParamCommonFieldDefaults {
extern const bool BowFlag;
extern const bool InvalidManualCtrlUntilResetMove;
}

pp::VisitResult PlayerCameraParamCommonRegistration::registerFields(pp::ParamVisitor& visitor) {
    if (visitor.field<PlayerCameraParamCommon>(this, PlayerCameraParamCommonFieldNames::BowFlag, mBowFlag,
            &PlayerCameraParamCommonRegistration::mBowFlagOverride, 0, PlayerCameraParamCommonFieldDefaults::BowFlag))
        return pp::VisitResult::Stop;
    if (visitor.field<PlayerCameraParamCommon>(this, PlayerCameraParamCommonFieldNames::InvalidManualCtrlUntilResetMove, mInvalidManualCtrlUntilResetMove,
            &PlayerCameraParamCommonRegistration::mInvalidManualCtrlUntilResetMoveOverride, 1, PlayerCameraParamCommonFieldDefaults::InvalidManualCtrlUntilResetMove))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::camera

namespace engine::actor { class GameParameterBase; }
namespace game::object { class RollingRockParam; }
namespace pp {
template <> struct ParamParent<game::object::RollingRockParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
template <> [[gnu::visibility("hidden")]] long long ParamTypeSlot<game::object::RollingRockParam>::guard;
template <> [[gnu::visibility("hidden")]] unsigned char ParamTypeSlot<game::object::RollingRockParam>::storage[sizeof(ParamTypeSlot<game::object::RollingRockParam>::Descriptor)];
}  // namespace pp

namespace game::object {

namespace [[gnu::visibility("hidden")]] RollingRockParamFieldNames {
inline constexpr char InFrontPlayerAngle[] = "InFrontPlayerAngle";
inline constexpr char RotationAxisApproachRatio[] = "RotationAxisApproachRatio";
}
namespace [[gnu::visibility("hidden")]] RollingRockParamFieldDefaults {
extern const float InFrontPlayerAngle;
extern const float RotationAxisApproachRatio;
}

pp::VisitResult RollingRockParamRegistration::registerFields(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(registerBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<RollingRockParam, true>(visitor, this, RollingRockParamFieldNames::InFrontPlayerAngle, mInFrontPlayerAngle,
            &RollingRockParamRegistration::mInFrontPlayerAngleOverride, 0, RollingRockParamFieldDefaults::InFrontPlayerAngle))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<RollingRockParam, false>(visitor, this, RollingRockParamFieldNames::RotationAxisApproachRatio, mRotationAxisApproachRatio,
            &RollingRockParamRegistration::mRotationAxisApproachRatioOverride, 1, RollingRockParamFieldDefaults::RotationAxisApproachRatio))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object

namespace engine::actor { class GameParameterBase; }
namespace game::npc { class WeaponSwingerParam; }
namespace pp {
template <> struct ParamParent<game::npc::WeaponSwingerParam> { using Type = engine::actor::GameParameterBase; };
template <> [[gnu::visibility("hidden")]] long long ParamTypeSlot<game::npc::WeaponSwingerParam>::guard;
template <> [[gnu::visibility("hidden")]] unsigned char ParamTypeSlot<game::npc::WeaponSwingerParam>::storage[sizeof(ParamTypeSlot<game::npc::WeaponSwingerParam>::Descriptor)];
}  // namespace pp

namespace game::npc {

namespace [[gnu::visibility("hidden")]] WeaponSwingerParamFieldNames {
inline constexpr char AngleStopSwingWeapon[] = "AngleStopSwingWeapon";
inline constexpr char DistanceStopSwingWeapon[] = "DistanceStopSwingWeapon";
}
namespace [[gnu::visibility("hidden")]] WeaponSwingerParamFieldDefaults {
extern const float AngleStopSwingWeapon;
extern const float DistanceStopSwingWeapon;
}

pp::VisitResult WeaponSwingerParamRegistration::registerFields(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(registerBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<WeaponSwingerParam, true>(visitor, this, WeaponSwingerParamFieldNames::AngleStopSwingWeapon, mAngleStopSwingWeapon,
            &WeaponSwingerParamRegistration::mAngleStopSwingWeaponOverride, 0, WeaponSwingerParamFieldDefaults::AngleStopSwingWeapon))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<WeaponSwingerParam, false>(visitor, this, WeaponSwingerParamFieldNames::DistanceStopSwingWeapon, mDistanceStopSwingWeapon,
            &WeaponSwingerParamRegistration::mDistanceStopSwingWeaponOverride, 1, WeaponSwingerParamFieldDefaults::DistanceStopSwingWeapon))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::npc

namespace engine::actor { class GameParameterBase; }
namespace game::sound { class AreaBgmOverrideParam; }
namespace pp {
template <> struct ParamParent<game::sound::AreaBgmOverrideParam> { using Type = engine::actor::GameParameterBase; };
extern template class TypedParam<sead::SafeString>;
template <> [[gnu::visibility("hidden")]] long long ParamTypeSlot<game::sound::AreaBgmOverrideParam>::guard;
template <> [[gnu::visibility("hidden")]] unsigned char ParamTypeSlot<game::sound::AreaBgmOverrideParam>::storage[sizeof(ParamTypeSlot<game::sound::AreaBgmOverrideParam>::Descriptor)];
}  // namespace pp

namespace game::sound {

namespace [[gnu::visibility("hidden")]] AreaBgmOverrideParamFieldNames {
inline constexpr char AreaBgmId[] = "AreaBgmId";
inline constexpr char AreaBgmName[] = "AreaBgmName";
}
namespace [[gnu::visibility("hidden")]] AreaBgmOverrideParamFieldDefaults {
extern const sead::SafeString AreaBgmId;
extern const sead::SafeString AreaBgmName;
}

pp::VisitResult AreaBgmOverrideParamRegistration::registerFields(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(registerBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<AreaBgmOverrideParam, true>(visitor, this, AreaBgmOverrideParamFieldNames::AreaBgmId, mAreaBgmId,
            &AreaBgmOverrideParamRegistration::mAreaBgmIdOverride, 0, AreaBgmOverrideParamFieldDefaults::AreaBgmId))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<AreaBgmOverrideParam, false>(visitor, this, AreaBgmOverrideParamFieldNames::AreaBgmName, mAreaBgmName,
            &AreaBgmOverrideParamRegistration::mAreaBgmNameOverride, 1, AreaBgmOverrideParamFieldDefaults::AreaBgmName))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::sound

namespace engine::actor { class GameParameterBase; }
namespace game::npc { class NpcKokiriDekuTreeParam; }
namespace pp {
template <> struct ParamParent<game::npc::NpcKokiriDekuTreeParam> { using Type = engine::actor::GameParameterBase; };
template <> [[gnu::visibility("hidden")]] long long ParamTypeSlot<game::npc::NpcKokiriDekuTreeParam>::guard;
template <> [[gnu::visibility("hidden")]] unsigned char ParamTypeSlot<game::npc::NpcKokiriDekuTreeParam>::storage[sizeof(ParamTypeSlot<game::npc::NpcKokiriDekuTreeParam>::Descriptor)];
}  // namespace pp

namespace game::npc {

namespace [[gnu::visibility("hidden")]] NpcKokiriDekuTreeParamFieldNames {
inline constexpr char OpendMouth_Child[] = "OpendMouth_Child";
inline constexpr char OpendMouth_Adult[] = "OpendMouth_Adult";
}
namespace [[gnu::visibility("hidden")]] NpcKokiriDekuTreeParamFieldDefaults {
extern const sead::SafeString OpendMouth_Child;
extern const sead::SafeString OpendMouth_Adult;
}

pp::VisitResult NpcKokiriDekuTreeParamRegistration::registerFields(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(registerBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<NpcKokiriDekuTreeParam, true>(visitor, this, NpcKokiriDekuTreeParamFieldNames::OpendMouth_Child, mOpendMouth_Child,
            &NpcKokiriDekuTreeParamRegistration::mOpendMouth_ChildOverride, 0, NpcKokiriDekuTreeParamFieldDefaults::OpendMouth_Child))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<NpcKokiriDekuTreeParam, false>(visitor, this, NpcKokiriDekuTreeParamFieldNames::OpendMouth_Adult, mOpendMouth_Adult,
            &NpcKokiriDekuTreeParamRegistration::mOpendMouth_AdultOverride, 1, NpcKokiriDekuTreeParamFieldDefaults::OpendMouth_Adult))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::npc

namespace engine::component { class ComponentParamBase; }
namespace game::component { class TwistedCorridorParam; }
namespace pp {
template <> struct ParamParent<game::component::TwistedCorridorParam> { using Type = engine::component::ComponentParamBase; };
extern template class ParamClassInfo<engine::component::ComponentParamBase>;
}  // namespace pp

namespace game::component {

namespace [[gnu::visibility("hidden")]] TwistedCorridorParamFieldNames {
inline constexpr char TwistGameData[] = "TwistGameData";
inline constexpr char IsTwistTrue[] = "IsTwistTrue";
}
namespace [[gnu::visibility("hidden")]] TwistedCorridorParamFieldDefaults {
extern const sead::SafeString TwistGameData;
extern const bool IsTwistTrue;
}

pp::VisitResult TwistedCorridorParamRegistration::registerFields(pp::ParamVisitor& visitor) {
    if (registerBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<TwistedCorridorParam>(this, TwistedCorridorParamFieldNames::TwistGameData, mTwistGameData,
            &TwistedCorridorParamRegistration::mTwistGameDataOverride, 0, TwistedCorridorParamFieldDefaults::TwistGameData))
        return pp::VisitResult::Stop;
    if (visitor.field<TwistedCorridorParam>(this, TwistedCorridorParamFieldNames::IsTwistTrue, mIsTwistTrue,
            &TwistedCorridorParamRegistration::mIsTwistTrueOverride, 1, TwistedCorridorParamFieldDefaults::IsTwistTrue))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::component

namespace game::pa { class DetectorParamCliffRayCast; }
namespace game::pa { class DetectorParamCliffRayCastSliceAngle; }
namespace pp {
template <> struct ParamParent<game::pa::DetectorParamCliffRayCastSliceAngle> { using Type = game::pa::DetectorParamCliffRayCast; };
extern template class ParamClassInfo<game::pa::DetectorParamCliffRayCast>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::pa {

namespace [[gnu::visibility("hidden")]] DetectorParamCliffRayCastSliceAngleFieldNames {
inline constexpr char SliceRayCastNum[] = "SliceRayCastNum";
inline constexpr char AddAngle[] = "AddAngle";
}
namespace [[gnu::visibility("hidden")]] DetectorParamCliffRayCastSliceAngleFieldDefaults {
extern const int SliceRayCastNum;
extern const float AddAngle;
}

pp::VisitResult DetectorParamCliffRayCastSliceAngleRegistration::registerFields(pp::ParamVisitor& visitor) {
    if (registerBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

    if (visitor.field<DetectorParamCliffRayCastSliceAngle>(this, DetectorParamCliffRayCastSliceAngleFieldNames::SliceRayCastNum, mSliceRayCastNum,
            &DetectorParamCliffRayCastSliceAngleRegistration::mSliceRayCastNumOverride, 0, DetectorParamCliffRayCastSliceAngleFieldDefaults::SliceRayCastNum))
        return pp::VisitResult::Stop;
    if (visitor.field<DetectorParamCliffRayCastSliceAngle>(this, DetectorParamCliffRayCastSliceAngleFieldNames::AddAngle, mAddAngle,
            &DetectorParamCliffRayCastSliceAngleRegistration::mAddAngleOverride, 1, DetectorParamCliffRayCastSliceAngleFieldDefaults::AddAngle))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::pa

namespace pp { class TypedParamBase; }
namespace game::ui { class EnemyMuseumStatusParam; }
namespace pp {
template <> struct ParamParent<game::ui::EnemyMuseumStatusParam> { using Type = pp::TypedParamBase; };
}  // namespace pp

namespace game::ui {

namespace [[gnu::visibility("hidden")]] EnemyMuseumStatusParamFieldNames {
inline constexpr char PlayerLife[] = "PlayerLife";
inline constexpr char PlayerMP[] = "PlayerMP";
}
namespace [[gnu::visibility("hidden")]] EnemyMuseumStatusParamFieldDefaults {
extern const int PlayerLife;
extern const int PlayerMP;
}

pp::VisitResult EnemyMuseumStatusParamRegistration::registerFields(pp::ParamVisitor& visitor) {
    if (visitor.field<EnemyMuseumStatusParam>(this, EnemyMuseumStatusParamFieldNames::PlayerLife, mPlayerLife,
            &EnemyMuseumStatusParamRegistration::mPlayerLifeOverride, 0, EnemyMuseumStatusParamFieldDefaults::PlayerLife))
        return pp::VisitResult::Stop;
    if (visitor.field<EnemyMuseumStatusParam>(this, EnemyMuseumStatusParamFieldNames::PlayerMP, mPlayerMP,
            &EnemyMuseumStatusParamRegistration::mPlayerMPOverride, 1, EnemyMuseumStatusParamFieldDefaults::PlayerMP))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
