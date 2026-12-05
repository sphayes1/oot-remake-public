#include "game/param/object/EftLoc_BasicThunderParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::EftLoc_BasicThunderParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::object::EftLoc_BasicThunderParam>();
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) EftLoc_BasicThunderParamKeys {
inline constexpr char MinWaitFrame[] = "MinWaitFrame";
inline constexpr char MaxWaitFrame[] = "MaxWaitFrame";
inline constexpr char MinRadius[] = "MinRadius";
inline constexpr char MaxRadius[] = "MaxRadius";
inline constexpr char CameraForwardRange[] = "CameraForwardRange";
inline constexpr char DebugDrawFrame[] = "DebugDrawFrame";
inline constexpr char SoundEmitDistanceFromListener[] = "SoundEmitDistanceFromListener";
inline constexpr char EnableBanArea[] = "EnableBanArea";
inline constexpr char EmitSoundInBanArea[] = "EmitSoundInBanArea";
inline constexpr char BanAreaRangeEdgeMin[] = "BanAreaRangeEdgeMin";
inline constexpr char BanAreaRangeEdgeMax[] = "BanAreaRangeEdgeMax";
}  // namespace EftLoc_BasicThunderParamKeys

namespace __attribute__((visibility("hidden"))) EftLoc_BasicThunderParamDefaults {
extern const float MinWaitFrame;  // retail default: 600.0f (@ 0x83f24f00)
extern const float MaxWaitFrame;  // retail default: 900.0f (@ 0x83f24f04)
extern const float MinRadius;  // retail default: 0.0f (@ 0x83f24f08)
extern const float MaxRadius;  // retail default: 1.0f (@ 0x83f24f0c)
extern const float CameraForwardRange;  // retail default: 1.5f (@ 0x83f24f10)
extern const int DebugDrawFrame;  // retail default: 30 (@ 0x83f24f14)
extern const float SoundEmitDistanceFromListener;  // retail default: 200.0f (@ 0x83f24f18)
extern const bool EnableBanArea;  // retail default: false (@ 0x83f24f1c)
extern const bool EmitSoundInBanArea;  // retail default: true (@ 0x83f24f1d)
extern const float BanAreaRangeEdgeMin;  // retail default: 0.0f (@ 0x83f24f20)
extern const float BanAreaRangeEdgeMax;  // retail default: 0.0f (@ 0x83f24f24)
}  // namespace EftLoc_BasicThunderParamDefaults

pp::VisitResult EftLoc_BasicThunderParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, EftLoc_BasicThunderParamKeys::Key, m##Key, &EftLoc_BasicThunderParam::m##Key##Override, \
                             Index, EftLoc_BasicThunderParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(EftLoc_BasicThunderParam, MinWaitFrame, 0);
    VISIT_FIELD(EftLoc_BasicThunderParam, MaxWaitFrame, 1);
    VISIT_FIELD(EftLoc_BasicThunderParam, MinRadius, 2);
    VISIT_FIELD(EftLoc_BasicThunderParam, MaxRadius, 3);
    VISIT_FIELD(EftLoc_BasicThunderParam, CameraForwardRange, 4);
    VISIT_FIELD(EftLoc_BasicThunderParam, DebugDrawFrame, 5);
    VISIT_FIELD(EftLoc_BasicThunderParam, SoundEmitDistanceFromListener, 6);
    VISIT_FIELD(EftLoc_BasicThunderParam, EnableBanArea, 7);
    VISIT_FIELD(EftLoc_BasicThunderParam, EmitSoundInBanArea, 8);
    VISIT_FIELD(EftLoc_BasicThunderParam, BanAreaRangeEdgeMin, 9);
    VISIT_FIELD(EftLoc_BasicThunderParam, BanAreaRangeEdgeMax, 10);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::object
