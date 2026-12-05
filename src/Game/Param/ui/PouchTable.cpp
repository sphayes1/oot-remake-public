#include "game/param/ui/PouchTable.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<game::ui::PouchTable> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::ui {

namespace __attribute__((visibility("hidden"))) PouchTableKeys {
inline constexpr char EquipCameraMoveSpeed[] = "EquipCameraMoveSpeed";
inline constexpr char ImportantActorApproachRatio[] = "ImportantActorApproachRatio";
inline constexpr char ImportantRotateFrameOffset[] = "ImportantRotateFrameOffset";
inline constexpr char ImportantStoneOnlyCameraPos[] = "ImportantStoneOnlyCameraPos";
inline constexpr char ImportantStoneOnlyCameraAt[] = "ImportantStoneOnlyCameraAt";
inline constexpr char ImportantStoneOnlyFovy[] = "ImportantStoneOnlyFovy";
inline constexpr char ImportantInOutPos[] = "ImportantInOutPos";
inline constexpr char ImportantInCameraSpeed[] = "ImportantInCameraSpeed";
inline constexpr char ImportantOutCameraSpeed[] = "ImportantOutCameraSpeed";
inline constexpr char AutoRotateDegree[] = "AutoRotateDegree";
inline constexpr char AutoRotateStartFrame[] = "AutoRotateStartFrame";
inline constexpr char FitSEStartFrameOffset[] = "FitSEStartFrameOffset";
}  // namespace PouchTableKeys

namespace __attribute__((visibility("hidden"))) PouchTableDefaults {
extern const float EquipCameraMoveSpeed;  // retail default: 0.0f (@ 0x83f3399c)
extern const float ImportantActorApproachRatio;  // retail default: 0.0f (@ 0x83f339a0)
extern const float ImportantRotateFrameOffset;  // retail default: 0.0f (@ 0x83f339a4)
extern const sead::Vector3f ImportantStoneOnlyCameraPos;
extern const sead::Vector3f ImportantStoneOnlyCameraAt;
extern const float ImportantStoneOnlyFovy;  // retail default: 0.0f (@ 0x83f339c0)
extern const sead::Vector3f ImportantInOutPos;
extern const float ImportantInCameraSpeed;  // retail default: 0.0f (@ 0x83f339d0)
extern const float ImportantOutCameraSpeed;  // retail default: 0.0f (@ 0x83f339d4)
extern const float AutoRotateDegree;  // retail default: 0.0f (@ 0x83f339d8)
extern const float AutoRotateStartFrame;  // retail default: 0.0f (@ 0x83f339dc)
extern const float FitSEStartFrameOffset;  // retail default: -8.0f (@ 0x83f339e0)
}  // namespace PouchTableDefaults

pp::VisitResult PouchTable::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 2)>(visitor, this, PouchTableKeys::Key, m##Key, &PouchTable::m##Key##Override, \
                             Index, PouchTableDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PouchTable, EquipCameraMoveSpeed, 2);
    VISIT_FIELD(PouchTable, ImportantActorApproachRatio, 7);
    VISIT_FIELD(PouchTable, ImportantRotateFrameOffset, 8);
    VISIT_FIELD(PouchTable, ImportantStoneOnlyCameraPos, 9);
    VISIT_FIELD(PouchTable, ImportantStoneOnlyCameraAt, 10);
    VISIT_FIELD(PouchTable, ImportantStoneOnlyFovy, 11);
    VISIT_FIELD(PouchTable, ImportantInOutPos, 13);
    VISIT_FIELD(PouchTable, ImportantInCameraSpeed, 14);
    VISIT_FIELD(PouchTable, ImportantOutCameraSpeed, 15);
    VISIT_FIELD(PouchTable, AutoRotateDegree, 17);
    VISIT_FIELD(PouchTable, AutoRotateStartFrame, 18);
    VISIT_FIELD(PouchTable, FitSEStartFrameOffset, 19);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::ui
