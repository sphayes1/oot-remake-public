#include "game/param/gfx/LocationalLightMgrInitializeParam.h"
#include "pp/ppGuardedParamType.h"

namespace pp {
template <> struct ParamParent<game::gfx::LocationalLightMgrInitializeParam> { using Type = pp::TypedParamBase; };
extern template class ParamClassInfo<pp::TypedParamBase>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::gfx {

namespace __attribute__((visibility("hidden"))) LocationalLightMgrInitializeParamKeys {
inline constexpr char Light_PointNum[] = "Light_PointNum";
inline constexpr char Light_LineNum[] = "Light_LineNum";
inline constexpr char Light_SpotNum[] = "Light_SpotNum";
inline constexpr char Light_NaviNum[] = "Light_NaviNum";
inline constexpr char Light_AmplifierNum[] = "Light_AmplifierNum";
inline constexpr char Rig_ObjNum[] = "Rig_ObjNum";
inline constexpr char Rig_PreActorNum[] = "Rig_PreActorNum";
inline constexpr char CubeMap_ObjNum[] = "CubeMap_ObjNum";
}  // namespace LocationalLightMgrInitializeParamKeys

namespace __attribute__((visibility("hidden"))) LocationalLightMgrInitializeParamDefaults {
extern const int Light_PointNum;  // retail default: 192 (@ 0x83f27f04)
extern const int Light_LineNum;  // retail default: 32 (@ 0x83f27f08)
extern const int Light_SpotNum;  // retail default: 32 (@ 0x83f27f0c)
extern const int Light_NaviNum;  // retail default: 32 (@ 0x83f27f10)
extern const int Light_AmplifierNum;  // retail default: 0 (@ 0x83f27f14)
extern const int Rig_ObjNum;  // retail default: 192 (@ 0x83f27f18)
extern const int Rig_PreActorNum;  // retail default: 256 (@ 0x83f27f1c)
extern const int CubeMap_ObjNum;  // retail default: 96 (@ 0x83f27f20)
}  // namespace LocationalLightMgrInitializeParamDefaults

pp::VisitResult LocationalLightMgrInitializeParam::vfn_18(pp::ParamVisitor& visitor) {
#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP((pp::visitRegisteredField<Owner, (Index == 0)>(visitor, this, LocationalLightMgrInitializeParamKeys::Key, m##Key, &LocationalLightMgrInitializeParam::m##Key##Override, \
                             Index, LocationalLightMgrInitializeParamDefaults::Key)))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(LocationalLightMgrInitializeParam, Light_PointNum, 0);
    VISIT_FIELD(LocationalLightMgrInitializeParam, Light_LineNum, 1);
    VISIT_FIELD(LocationalLightMgrInitializeParam, Light_SpotNum, 2);
    VISIT_FIELD(LocationalLightMgrInitializeParam, Light_NaviNum, 3);
    VISIT_FIELD(LocationalLightMgrInitializeParam, Light_AmplifierNum, 4);
    VISIT_FIELD(LocationalLightMgrInitializeParam, Rig_ObjNum, 5);
    VISIT_FIELD(LocationalLightMgrInitializeParam, Rig_PreActorNum, 6);
    VISIT_FIELD(LocationalLightMgrInitializeParam, CubeMap_ObjNum, 7);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::gfx
