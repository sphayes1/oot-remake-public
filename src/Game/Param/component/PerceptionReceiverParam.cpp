#include "game/param/component/PerceptionReceiverParam.h"
#include "pp/ppParamVisitProfile.h"

namespace pp {
template <> struct ParamParent<game::component::PerceptionReceiverParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) PerceptionReceiverParamKeys {
inline constexpr char DefaultFilter[] = "DefaultFilter";
inline constexpr char IsEnabledByDefault[] = "IsEnabledByDefault";
inline constexpr char IsReceiveFromSensorWorld[] = "IsReceiveFromSensorWorld";
inline constexpr char IsReceiveResidentEmitter[] = "IsReceiveResidentEmitter";
inline constexpr char DisableIfInsideEnemyForbidArea[] = "DisableIfInsideEnemyForbidArea";
inline constexpr char NoReceiveEmitInEnemyForbidArea[] = "NoReceiveEmitInEnemyForbidArea";
inline constexpr char IsAffiliationOptimizeDisable[] = "IsAffiliationOptimizeDisable";
inline constexpr char IsForceNormalCalcMethod[] = "IsForceNormalCalcMethod";
inline constexpr char IsForceSystemRange[] = "IsForceSystemRange";
inline constexpr char ForceSystemRange[] = "ForceSystemRange";
inline constexpr char DistanceForNearInterestPoint[] = "DistanceForNearInterestPoint";
inline constexpr char UseSight[] = "UseSight";
inline constexpr char UseHearing[] = "UseHearing";
inline constexpr char UseTerror[] = "UseTerror";
inline constexpr char UseIntuition[] = "UseIntuition";
inline constexpr char UseSensor[] = "UseSensor";
}  // namespace PerceptionReceiverParamKeys

namespace __attribute__((visibility("hidden"))) PerceptionReceiverParamDefaults {
extern const sead::SafeString DefaultFilter;
extern const bool IsEnabledByDefault;  // retail default: true (@ 0x83f1671c)
extern const bool IsReceiveFromSensorWorld;  // retail default: true (@ 0x83f1671d)
extern const bool IsReceiveResidentEmitter;  // retail default: false (@ 0x83f1671e)
extern const bool DisableIfInsideEnemyForbidArea;  // retail default: false (@ 0x83f1671f)
extern const bool NoReceiveEmitInEnemyForbidArea;  // retail default: false (@ 0x83f16720)
extern const bool IsAffiliationOptimizeDisable;  // retail default: false (@ 0x83f16721)
extern const bool IsForceNormalCalcMethod;  // retail default: false (@ 0x83f16722)
extern const bool IsForceSystemRange;  // retail default: false (@ 0x83f16723)
extern const float ForceSystemRange;  // retail default: 25.0f (@ 0x83f16724)
extern const float DistanceForNearInterestPoint;  // retail default: 5.0f (@ 0x83f16728)
extern const bool UseSight;  // retail default: true (@ 0x83f1672c)
extern const bool UseHearing;  // retail default: false (@ 0x83f1672d)
extern const bool UseTerror;  // retail default: false (@ 0x83f1672e)
extern const bool UseIntuition;  // retail default: false (@ 0x83f1672f)
extern const bool UseSensor;  // retail default: false (@ 0x83f16730)
}  // namespace PerceptionReceiverParamDefaults

pp::VisitResult PerceptionReceiverParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, PerceptionReceiverParamKeys::Key, m##Key, &PerceptionReceiverParam::m##Key##Override, \
                             Index, PerceptionReceiverParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PerceptionReceiverParam, DefaultFilter, 0);
    VISIT_FIELD(PerceptionReceiverParam, IsEnabledByDefault, 1);
    VISIT_FIELD(PerceptionReceiverParam, IsReceiveFromSensorWorld, 2);
    VISIT_FIELD(PerceptionReceiverParam, IsReceiveResidentEmitter, 3);
    VISIT_FIELD(PerceptionReceiverParam, DisableIfInsideEnemyForbidArea, 4);
    VISIT_FIELD(PerceptionReceiverParam, NoReceiveEmitInEnemyForbidArea, 5);
    VISIT_FIELD(PerceptionReceiverParam, IsAffiliationOptimizeDisable, 6);
    VISIT_FIELD(PerceptionReceiverParam, IsForceNormalCalcMethod, 7);
    VISIT_FIELD(PerceptionReceiverParam, IsForceSystemRange, 8);
    VISIT_FIELD(PerceptionReceiverParam, ForceSystemRange, 9);
    VISIT_FIELD(PerceptionReceiverParam, DistanceForNearInterestPoint, 10);
    VISIT_FIELD(PerceptionReceiverParam, UseSight, 11);
    VISIT_FIELD(PerceptionReceiverParam, UseHearing, 14);
    VISIT_FIELD(PerceptionReceiverParam, UseTerror, 17);
    VISIT_FIELD(PerceptionReceiverParam, UseIntuition, 20);
    VISIT_FIELD(PerceptionReceiverParam, UseSensor, 23);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
