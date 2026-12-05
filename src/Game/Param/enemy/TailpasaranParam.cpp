#include "game/param/enemy/TailpasaranParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::TailpasaranParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::Vector3f>;
extern template __attribute__((visibility("hidden"))) const TypeInfo* typeOf<game::enemy::TailpasaranParam>();
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) TailpasaranParamKeys {
inline constexpr char FirstRotTime[] = "FirstRotTime";
inline constexpr char FirstRotInitAngFreq[] = "FirstRotInitAngFreq";
inline constexpr char FirstRotAngAccAbsValue[] = "FirstRotAngAccAbsValue";
inline constexpr char FirstRotTargetAngFreq[] = "FirstRotTargetAngFreq";
inline constexpr char RotAngFreq[] = "RotAngFreq";
inline constexpr char FlipAngFreq[] = "FlipAngFreq";
inline constexpr char RotAmplitude[] = "RotAmplitude";
inline constexpr char RotInitPhase[] = "RotInitPhase";
inline constexpr char WaitAfterFind[] = "WaitAfterFind";
inline constexpr char AfterDiveWaitTime[] = "AfterDiveWaitTime";
inline constexpr char AimBoneOffsetOnWait[] = "AimBoneOffsetOnWait";
}  // namespace TailpasaranParamKeys

namespace __attribute__((visibility("hidden"))) TailpasaranParamDefaults {
extern const float FirstRotTime;  // retail default: 255.0f (@ 0x83f24214)
extern const float FirstRotInitAngFreq;  // retail default: 100.0f (@ 0x83f24218)
extern const float FirstRotAngAccAbsValue;  // retail default: 0.3f (@ 0x83f2421c)
extern const float FirstRotTargetAngFreq;  // retail default: 40.0f (@ 0x83f24220)
extern const float RotAngFreq;  // retail default: 120.0f (@ 0x83f24224)
extern const float FlipAngFreq;  // retail default: 110.0f (@ 0x83f24228)
extern const float RotAmplitude;  // retail default: 1.0f (@ 0x83f2422c)
extern const float RotInitPhase;  // retail default: 0.0f (@ 0x83f24230)
extern const float WaitAfterFind;  // retail default: 60.0f (@ 0x83f24234)
extern const float AfterDiveWaitTime;  // retail default: 90.0f (@ 0x83f24238)
extern const sead::Vector3f AimBoneOffsetOnWait;
}  // namespace TailpasaranParamDefaults

pp::VisitResult TailpasaranParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitBase(visitor) == pp::VisitResult::Stop) [[likely]]
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_STOP(visitor.field<Owner>(this, TailpasaranParamKeys::Key, m##Key, &TailpasaranParam::m##Key##Override, \
                             Index, TailpasaranParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(TailpasaranParam, FirstRotTime, 0);
    VISIT_FIELD(TailpasaranParam, FirstRotInitAngFreq, 1);
    VISIT_FIELD(TailpasaranParam, FirstRotAngAccAbsValue, 2);
    VISIT_FIELD(TailpasaranParam, FirstRotTargetAngFreq, 3);
    VISIT_FIELD(TailpasaranParam, RotAngFreq, 4);
    VISIT_FIELD(TailpasaranParam, FlipAngFreq, 5);
    VISIT_FIELD(TailpasaranParam, RotAmplitude, 6);
    VISIT_FIELD(TailpasaranParam, RotInitPhase, 7);
    VISIT_FIELD(TailpasaranParam, WaitAfterFind, 8);
    VISIT_FIELD(TailpasaranParam, AfterDiveWaitTime, 9);
    VISIT_FIELD(TailpasaranParam, AimBoneOffsetOnWait, 10);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
