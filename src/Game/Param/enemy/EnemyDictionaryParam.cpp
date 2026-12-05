#include "game/param/enemy/EnemyDictionaryParam.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::EnemyDictionaryParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) EnemyDictionaryParamKeys {
inline constexpr char ASName[] = "ASName";
inline constexpr char IsSetFrame[] = "IsSetFrame";
inline constexpr char FrameValue[] = "FrameValue";
inline constexpr char IsAIASPlayDisable[] = "IsAIASPlayDisable";
inline constexpr char RematchEvent[] = "RematchEvent";
inline constexpr char EventCameraAnimeName[] = "EventCameraAnimeName";
inline constexpr char IsSyncPartial[] = "IsSyncPartial";
inline constexpr char CharacterBoundingRadius[] = "CharacterBoundingRadius";
inline constexpr char CharacterBoundingSphereOfs[] = "CharacterBoundingSphereOfs";
inline constexpr char CameraResetFrontLngOfs[] = "CameraResetFrontLngOfs";
inline constexpr char CameraResetLatOfs[] = "CameraResetLatOfs";
inline constexpr char OptOverrideCameraLatMin[] = "OptOverrideCameraLatMin";
inline constexpr char OptOverrideCameraLatMax[] = "OptOverrideCameraLatMax";
inline constexpr char MotionRecorderDefaultAnim[] = "MotionRecorderDefaultAnim";
inline constexpr char MotionRecorderDefaultTime[] = "MotionRecorderDefaultTime";
inline constexpr char MotionRecorderFrameTrimFront[] = "MotionRecorderFrameTrimFront";
inline constexpr char MotionRecorderFrameTrimBack[] = "MotionRecorderFrameTrimBack";
inline constexpr char MotionRecorderDefaultMorphFrame[] = "MotionRecorderDefaultMorphFrame";
inline constexpr char IsEventTriggerByOtherActor[] = "IsEventTriggerByOtherActor";
}  // namespace EnemyDictionaryParamKeys

namespace __attribute__((visibility("hidden"))) EnemyDictionaryParamDefaults {
extern const sead::SafeString ASName;
extern const bool IsSetFrame;  // retail default: true (@ 0x83f230d8)
extern const float FrameValue;  // retail default: 0.0f (@ 0x83f230dc)
extern const bool IsAIASPlayDisable;  // retail default: false (@ 0x83f230e0)
extern const sead::SafeString RematchEvent;
extern const sead::SafeString EventCameraAnimeName;
extern const bool IsSyncPartial;  // retail default: false (@ 0x83f230e1)
extern const float CharacterBoundingRadius;  // retail default: -1.0f (@ 0x83f230e4)
extern const sead::Vector3f CharacterBoundingSphereOfs;
extern const float CameraResetFrontLngOfs;  // retail default: 0.0f (@ 0x83f230f4)
extern const float CameraResetLatOfs;  // retail default: 10.0f (@ 0x83f230f8)
extern const float OptOverrideCameraLatMin;  // retail default: -90.0f (@ 0x83f230fc)
extern const float OptOverrideCameraLatMax;  // retail default: 89.0f (@ 0x83f23100)
extern const sead::SafeString MotionRecorderDefaultAnim;
extern const float MotionRecorderDefaultTime;  // retail default: 30.0f (@ 0x83f23104)
extern const int MotionRecorderFrameTrimFront;  // retail default: 0 (@ 0x83f23108)
extern const int MotionRecorderFrameTrimBack;  // retail default: 0 (@ 0x83f2310c)
extern const float MotionRecorderDefaultMorphFrame;  // retail default: 0.0f (@ 0x83f23110)
extern const bool IsEventTriggerByOtherActor;  // retail default: false (@ 0x83f23114)
}  // namespace EnemyDictionaryParamDefaults

pp::VisitResult EnemyDictionaryParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, EnemyDictionaryParamKeys::Key, m##Key, &EnemyDictionaryParam::m##Key##Override, \
                             Index, EnemyDictionaryParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(EnemyDictionaryParam, ASName, 0);
    VISIT_FIELD(EnemyDictionaryParam, IsSetFrame, 1);
    VISIT_FIELD(EnemyDictionaryParam, FrameValue, 2);
    VISIT_FIELD(EnemyDictionaryParam, IsAIASPlayDisable, 3);
    VISIT_FIELD(EnemyDictionaryParam, RematchEvent, 4);
    VISIT_FIELD(EnemyDictionaryParam, EventCameraAnimeName, 5);
    VISIT_FIELD(EnemyDictionaryParam, IsSyncPartial, 6);
    VISIT_FIELD(EnemyDictionaryParam, CharacterBoundingRadius, 8);
    VISIT_FIELD(EnemyDictionaryParam, CharacterBoundingSphereOfs, 9);
    VISIT_FIELD(EnemyDictionaryParam, CameraResetFrontLngOfs, 10);
    VISIT_FIELD(EnemyDictionaryParam, CameraResetLatOfs, 11);
    VISIT_FIELD(EnemyDictionaryParam, OptOverrideCameraLatMin, 12);
    VISIT_FIELD(EnemyDictionaryParam, OptOverrideCameraLatMax, 13);
    VISIT_FIELD(EnemyDictionaryParam, MotionRecorderDefaultAnim, 14);
    VISIT_FIELD(EnemyDictionaryParam, MotionRecorderDefaultTime, 15);
    VISIT_FIELD(EnemyDictionaryParam, MotionRecorderFrameTrimFront, 16);
    VISIT_FIELD(EnemyDictionaryParam, MotionRecorderFrameTrimBack, 17);
    VISIT_FIELD(EnemyDictionaryParam, MotionRecorderDefaultMorphFrame, 18);
    VISIT_FIELD(EnemyDictionaryParam, IsEventTriggerByOtherActor, 19);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

pp::VisitResult EnemyDictionaryParam::vfn_19(pp::ValueVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_VALUE(Key) \
    if (visitor.field(EnemyDictionaryParamKeys::Key, get##Key())) \
        return pp::VisitResult::Stop

    VISIT_VALUE(ASName);
    VISIT_VALUE(IsSetFrame);
    VISIT_VALUE(FrameValue);
    VISIT_VALUE(IsAIASPlayDisable);
    VISIT_VALUE(RematchEvent);
    VISIT_VALUE(EventCameraAnimeName);
    VISIT_VALUE(IsSyncPartial);
    VISIT_VALUE(CharacterBoundingRadius);
    VISIT_VALUE(CharacterBoundingSphereOfs);
    VISIT_VALUE(CameraResetFrontLngOfs);
    VISIT_VALUE(CameraResetLatOfs);
    VISIT_VALUE(OptOverrideCameraLatMin);
    VISIT_VALUE(OptOverrideCameraLatMax);
    VISIT_VALUE(MotionRecorderDefaultAnim);
    VISIT_VALUE(MotionRecorderDefaultTime);
    VISIT_VALUE(MotionRecorderFrameTrimFront);
    VISIT_VALUE(MotionRecorderFrameTrimBack);
    VISIT_VALUE(MotionRecorderDefaultMorphFrame);
    VISIT_VALUE(IsEventTriggerByOtherActor);

#undef VISIT_VALUE
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
