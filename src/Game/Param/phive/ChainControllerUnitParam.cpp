#include "game/param/phive/ChainControllerUnitParam.h"

namespace pp {
template <> struct ParamParent<phive::ChainControllerUnitParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<phive::ChainControllerUnitParamRollAxisValue>;
extern template class TypedParam<phive::ChainControllerUnitParamWindReactionCalcBaseValue>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace phive {

namespace __attribute__((visibility("hidden"))) ChainControllerUnitParamKeys {
inline constexpr char ControllerName[] = "ControllerName";
inline constexpr char DefaultOn[] = "DefaultOn";
inline constexpr char ActivateTime[] = "ActivateTime";
inline constexpr char DeactivateTime[] = "DeactivateTime";
inline constexpr char BlendRate[] = "BlendRate";
inline constexpr char LoopCount[] = "LoopCount";
inline constexpr char CalcInModelSpace[] = "CalcInModelSpace";
inline constexpr char HeadBoneName[] = "HeadBoneName";
inline constexpr char TailBoneName[] = "TailBoneName";
inline constexpr char FreeEndJoint[] = "FreeEndJoint";
inline constexpr char RollAxis[] = "RollAxis";
inline constexpr char UseRollAxisAsDir[] = "UseRollAxisAsDir";
inline constexpr char AutoCancelRollRot[] = "AutoCancelRollRot";
inline constexpr char EnableWindReaction[] = "EnableWindReaction";
inline constexpr char WindReactionCalcBase[] = "WindReactionCalcBase";
inline constexpr char UseCustomizeWind[] = "UseCustomizeWind";
inline constexpr char CustomizeWind[] = "CustomizeWind";
inline constexpr char EnableWaterReaction[] = "EnableWaterReaction";
}  // namespace ChainControllerUnitParamKeys

namespace __attribute__((visibility("hidden"))) ChainControllerUnitParamDefaults {
extern const sead::SafeString ControllerName;
extern const bool DefaultOn;  // retail default: false (@ 0x83f870bc)
extern const float ActivateTime;  // retail default: 0.1f (@ 0x83f870c0)
extern const float DeactivateTime;  // retail default: 0.1f (@ 0x83f870c4)
extern const float BlendRate;  // retail default: 0.0f (@ 0x83f870c8)
extern const int LoopCount;  // retail default: 10 (@ 0x83f870cc)
extern const bool CalcInModelSpace;  // retail default: false (@ 0x83f870d0)
extern const sead::SafeString HeadBoneName;
extern const sead::SafeString TailBoneName;
extern const bool FreeEndJoint;  // retail default: false (@ 0x83f870d1)
extern const ChainControllerUnitParamRollAxisValue RollAxis;
extern const bool UseRollAxisAsDir;  // retail default: false (@ 0x83f870d8)
extern const bool AutoCancelRollRot;  // retail default: false (@ 0x83f870d9)
extern const bool EnableWindReaction;  // retail default: false (@ 0x83f870da)
extern const ChainControllerUnitParamWindReactionCalcBaseValue WindReactionCalcBase;
extern const bool UseCustomizeWind;  // retail default: false (@ 0x83f870e0)
extern const sead::Vector3f CustomizeWind;
extern const bool EnableWaterReaction;  // retail default: false (@ 0x83f870f0)
}  // namespace ChainControllerUnitParamDefaults

pp::VisitResult ChainControllerUnitParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (visitor.field<Owner>(this, ChainControllerUnitParamKeys::Key, m##Key, &ChainControllerUnitParam::m##Key##Override, \
                             Index, ChainControllerUnitParamDefaults::Key)) [[unlikely]] \
        return pp::VisitResult::Stop

    VISIT_FIELD(ChainControllerUnitParam, ControllerName, 0);
    VISIT_FIELD(ChainControllerUnitParam, DefaultOn, 1);
    VISIT_FIELD(ChainControllerUnitParam, ActivateTime, 2);
    VISIT_FIELD(ChainControllerUnitParam, DeactivateTime, 3);
    VISIT_FIELD(ChainControllerUnitParam, BlendRate, 4);
    VISIT_FIELD(ChainControllerUnitParam, LoopCount, 5);
    VISIT_FIELD(ChainControllerUnitParam, CalcInModelSpace, 6);
    VISIT_FIELD(ChainControllerUnitParam, HeadBoneName, 7);
    VISIT_FIELD(ChainControllerUnitParam, TailBoneName, 8);
    VISIT_FIELD(ChainControllerUnitParam, FreeEndJoint, 9);
    VISIT_FIELD(ChainControllerUnitParam, RollAxis, 10);
    VISIT_FIELD(ChainControllerUnitParam, UseRollAxisAsDir, 11);
    VISIT_FIELD(ChainControllerUnitParam, AutoCancelRollRot, 12);
    VISIT_FIELD(ChainControllerUnitParam, EnableWindReaction, 14);
    VISIT_FIELD(ChainControllerUnitParam, WindReactionCalcBase, 15);
    VISIT_FIELD(ChainControllerUnitParam, UseCustomizeWind, 17);
    VISIT_FIELD(ChainControllerUnitParam, CustomizeWind, 18);
    VISIT_FIELD(ChainControllerUnitParam, EnableWaterReaction, 19);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace phive
