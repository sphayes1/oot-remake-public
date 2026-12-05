#include "game/param/object/GoronLargePotParameter.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::GoronLargePotParameter> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) GoronLargePotParameterKeys {
inline constexpr char HeartPieceDropPosOffset[] = "HeartPieceDropPosOffset";
inline constexpr char NormalDropPosOffset[] = "NormalDropPosOffset";
inline constexpr char PrizeHorizontalOffset[] = "PrizeHorizontalOffset";
inline constexpr char NormalDropRandomDistanceMin[] = "NormalDropRandomDistanceMin";
inline constexpr char NormalDropRandomDistanceMax[] = "NormalDropRandomDistanceMax";
inline constexpr char NormalDropRandomAngleMin[] = "NormalDropRandomAngleMin";
inline constexpr char NormalDropRandomAngleMax[] = "NormalDropRandomAngleMax";
inline constexpr char ShootPosOffset[] = "ShootPosOffset";
inline constexpr char HeartPieceDropEventName[] = "HeartPieceDropEventName";
inline constexpr char NormalDropEventName[] = "NormalDropEventName";
inline constexpr char JoyFaceProbability[] = "JoyFaceProbability";
inline constexpr char NormalFaceProbability[] = "NormalFaceProbability";
inline constexpr char AngryFaceProbability[] = "AngryFaceProbability";
}  // namespace GoronLargePotParameterKeys

namespace __attribute__((visibility("hidden"))) GoronLargePotParameterDefaults {
extern const sead::Vector3f HeartPieceDropPosOffset;
extern const sead::Vector3f NormalDropPosOffset;
extern const float PrizeHorizontalOffset;  // retail default: 1.0f (@ 0x83f250f4)
extern const float NormalDropRandomDistanceMin;  // retail default: 0.0f (@ 0x83f250f8)
extern const float NormalDropRandomDistanceMax;  // retail default: 1.5f (@ 0x83f250fc)
extern const float NormalDropRandomAngleMin;  // retail default: -20.0f (@ 0x83f25100)
extern const float NormalDropRandomAngleMax;  // retail default: 20.0f (@ 0x83f25104)
extern const sead::Vector3f ShootPosOffset;
extern const sead::SafeString HeartPieceDropEventName;
extern const sead::SafeString NormalDropEventName;
extern const float JoyFaceProbability;  // retail default: 10.0f (@ 0x83f25114)
extern const float NormalFaceProbability;  // retail default: 40.0f (@ 0x83f25118)
extern const float AngryFaceProbability;  // retail default: 50.0f (@ 0x83f2511c)
}  // namespace GoronLargePotParameterDefaults

pp::VisitResult GoronLargePotParameter::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP((Index) - 4, visitor.field<Owner>(this, GoronLargePotParameterKeys::Key, m##Key, &GoronLargePotParameter::m##Key##Override, \
                             Index, GoronLargePotParameterDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(GoronLargePotParameter, HeartPieceDropPosOffset, 4);
    VISIT_FIELD(GoronLargePotParameter, NormalDropPosOffset, 5);
    VISIT_FIELD(GoronLargePotParameter, PrizeHorizontalOffset, 6);
    VISIT_FIELD(GoronLargePotParameter, NormalDropRandomDistanceMin, 7);
    VISIT_FIELD(GoronLargePotParameter, NormalDropRandomDistanceMax, 8);
    VISIT_FIELD(GoronLargePotParameter, NormalDropRandomAngleMin, 9);
    VISIT_FIELD(GoronLargePotParameter, NormalDropRandomAngleMax, 10);
    VISIT_FIELD(GoronLargePotParameter, ShootPosOffset, 11);
    VISIT_FIELD(GoronLargePotParameter, HeartPieceDropEventName, 12);
    VISIT_FIELD(GoronLargePotParameter, NormalDropEventName, 13);
    VISIT_FIELD(GoronLargePotParameter, JoyFaceProbability, 14);
    VISIT_FIELD(GoronLargePotParameter, NormalFaceProbability, 15);
    VISIT_FIELD(GoronLargePotParameter, AngryFaceProbability, 16);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::object
