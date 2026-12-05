#include "pp/registrations/gameActorParameterRegistrations.h"
#include "pp/ppGuardedParamType.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }
namespace game::npc { class Goron; }
namespace pp {
template <> struct ParamParent<game::npc::Goron> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
template <> [[gnu::visibility("hidden")]] long long ParamTypeSlot<game::npc::Goron>::guard;
template <> [[gnu::visibility("hidden")]] unsigned char ParamTypeSlot<game::npc::Goron>::storage[sizeof(ParamTypeSlot<game::npc::Goron>::Descriptor)];
}  // namespace pp

namespace game::npc {

namespace [[gnu::visibility("hidden")]] GoronFieldNames {
inline constexpr char IgnoreAttackCollisionTime[] = "IgnoreAttackCollisionTime";
inline constexpr char ExecuteSpecialAction01Condition[] = "ExecuteSpecialAction01Condition";
}
namespace [[gnu::visibility("hidden")]] GoronFieldDefaults {
extern const float IgnoreAttackCollisionTime;
extern const sead::SafeString ExecuteSpecialAction01Condition;
}

pp::VisitResult GoronRegistration::registerFields(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(registerBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Goron, true>(visitor, this, GoronFieldNames::IgnoreAttackCollisionTime, mIgnoreAttackCollisionTime,
            &GoronRegistration::mIgnoreAttackCollisionTimeOverride, 0, GoronFieldDefaults::IgnoreAttackCollisionTime))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Goron, false>(visitor, this, GoronFieldNames::ExecuteSpecialAction01Condition, mExecuteSpecialAction01Condition,
            &GoronRegistration::mExecuteSpecialAction01ConditionOverride, 1, GoronFieldDefaults::ExecuteSpecialAction01Condition))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::npc

namespace engine::actor { class GameParameterBase; }
namespace game::collision { class ImpulseParam; }
namespace pp {
template <> struct ParamParent<game::collision::ImpulseParam> { using Type = engine::actor::GameParameterBase; };
extern template class TypedParam<bool>;
extern template struct ParamTypeSlot<game::collision::ImpulseParam>;
}  // namespace pp

namespace game::collision {

namespace [[gnu::visibility("hidden")]] ImpulseParamFieldNames {
inline constexpr char IsReceiveTgHitImpulse[] = "IsReceiveTgHitImpulse";
inline constexpr char TgImpulseExtraRate[] = "TgImpulseExtraRate";
}
namespace [[gnu::visibility("hidden")]] ImpulseParamFieldDefaults {
extern const bool IsReceiveTgHitImpulse;
extern const float TgImpulseExtraRate;
}

pp::VisitResult ImpulseParamRegistration::registerFields(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(registerBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<ImpulseParam, true>(visitor, this, ImpulseParamFieldNames::IsReceiveTgHitImpulse, mIsReceiveTgHitImpulse,
            &ImpulseParamRegistration::mIsReceiveTgHitImpulseOverride, 0, ImpulseParamFieldDefaults::IsReceiveTgHitImpulse))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<ImpulseParam, false>(visitor, this, ImpulseParamFieldNames::TgImpulseExtraRate, mTgImpulseExtraRate,
            &ImpulseParamRegistration::mTgImpulseExtraRateOverride, 1, ImpulseParamFieldDefaults::TgImpulseExtraRate))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::collision

namespace engine::actor { class GameParameterBase; }
namespace game::object { class DoorFrontActor; }
namespace pp {
template <> struct ParamParent<game::object::DoorFrontActor> { using Type = engine::actor::GameParameterBase; };
extern template class TypedParam<sead::Vector3f>;
extern template struct ParamTypeSlot<game::object::DoorFrontActor>;
}  // namespace pp

namespace game::object {

namespace [[gnu::visibility("hidden")]] DoorFrontActorFieldNames {
inline constexpr char IsAdjustPos[] = "IsAdjustPos";
inline constexpr char Offset[] = "Offset";
}
namespace [[gnu::visibility("hidden")]] DoorFrontActorFieldDefaults {
extern const bool IsAdjustPos;
extern const sead::Vector3f Offset;
}

pp::VisitResult DoorFrontActorRegistration::registerFields(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(registerBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<DoorFrontActor, true>(visitor, this, DoorFrontActorFieldNames::IsAdjustPos, mIsAdjustPos,
            &DoorFrontActorRegistration::mIsAdjustPosOverride, 0, DoorFrontActorFieldDefaults::IsAdjustPos))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<DoorFrontActor, false>(visitor, this, DoorFrontActorFieldNames::Offset, mOffset,
            &DoorFrontActorRegistration::mOffsetOverride, 1, DoorFrontActorFieldDefaults::Offset))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object

namespace pp { class TypedParamBase; }
namespace game::ui { class HUDSetting; }
namespace pp {
template <> struct ParamParent<game::ui::HUDSetting> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<unsigned int>;
extern template struct ParamTypeSlot<game::ui::HUDSetting>;
}  // namespace pp

namespace game::ui {

namespace [[gnu::visibility("hidden")]] HUDSettingFieldNames {
inline constexpr char NaviDungeonHintHoldFrame[] = "NaviDungeonHintHoldFrame";
inline constexpr char LineFeedWaitFrame[] = "LineFeedWaitFrame";
}
namespace [[gnu::visibility("hidden")]] HUDSettingFieldDefaults {
extern const float NaviDungeonHintHoldFrame;
extern const unsigned int LineFeedWaitFrame;
}

pp::VisitResult HUDSettingRegistration::registerFields(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<HUDSetting, true>(visitor, this, HUDSettingFieldNames::NaviDungeonHintHoldFrame, mNaviDungeonHintHoldFrame,
            &HUDSettingRegistration::mNaviDungeonHintHoldFrameOverride, 0, HUDSettingFieldDefaults::NaviDungeonHintHoldFrame))))
        return pp::VisitResult::Stop;
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<HUDSetting, false>(visitor, this, HUDSettingFieldNames::LineFeedWaitFrame, mLineFeedWaitFrame,
            &HUDSettingRegistration::mLineFeedWaitFrameOverride, 1, HUDSettingFieldDefaults::LineFeedWaitFrame))))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
