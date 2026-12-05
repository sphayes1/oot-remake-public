#include "game/param/enemy/ScrubBusinessParam.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::enemy::ScrubBusinessParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
extern template class TypedParam<sead::SafeString>;
extern template class TypedParam<sead::Vector3f>;
}  // namespace pp

namespace game::enemy {

namespace __attribute__((visibility("hidden"))) ScrubBusinessParamKeys {
inline constexpr char JumpHeight[] = "JumpHeight";
inline constexpr char AnimeDrivenStartRotDiffAngle[] = "AnimeDrivenStartRotDiffAngle";
inline constexpr char AnimeDrivenRotDiffAngleOnDo[] = "AnimeDrivenRotDiffAngleOnDo";
inline constexpr char EnableBootEventDistance[] = "EnableBootEventDistance";
inline constexpr char BalloonMessageFrame[] = "BalloonMessageFrame";
inline constexpr char EscapeMessageID2[] = "EscapeMessageID2";
inline constexpr char TerrorMessageID2[] = "TerrorMessageID2";
inline constexpr char CursorPosOffsetInNPC[] = "CursorPosOffsetInNPC";
}  // namespace ScrubBusinessParamKeys

namespace __attribute__((visibility("hidden"))) ScrubBusinessParamDefaults {
extern const float JumpHeight;  // retail default: 0.0f (@ 0x83f23c08)
extern const float AnimeDrivenStartRotDiffAngle;  // retail default: 0.0f (@ 0x83f23c0c)
extern const float AnimeDrivenRotDiffAngleOnDo;  // retail default: 0.0f (@ 0x83f23c10)
extern const float EnableBootEventDistance;  // retail default: 0.0f (@ 0x83f23c14)
extern const int BalloonMessageFrame;  // retail default: 0 (@ 0x83f23c18)
extern const sead::SafeString EscapeMessageID2;
extern const sead::SafeString TerrorMessageID2;
extern const sead::Vector3f CursorPosOffsetInNPC;
}  // namespace ScrubBusinessParamDefaults

pp::VisitResult ScrubBusinessParam::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, ScrubBusinessParamKeys::Key, m##Key, &ScrubBusinessParam::m##Key##Override, \
                             Index, ScrubBusinessParamDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(ScrubBusinessParam, JumpHeight, 0);
    VISIT_FIELD(ScrubBusinessParam, AnimeDrivenStartRotDiffAngle, 1);
    VISIT_FIELD(ScrubBusinessParam, AnimeDrivenRotDiffAngleOnDo, 2);
    VISIT_FIELD(ScrubBusinessParam, EnableBootEventDistance, 3);
    VISIT_FIELD(ScrubBusinessParam, BalloonMessageFrame, 5);
    VISIT_FIELD(ScrubBusinessParam, EscapeMessageID2, 6);
    VISIT_FIELD(ScrubBusinessParam, TerrorMessageID2, 7);
    VISIT_FIELD(ScrubBusinessParam, CursorPosOffsetInNPC, 8);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::enemy
