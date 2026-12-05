#include "game/param/object/SignBoardParam.h"

namespace engine::actor { class GameParameterBase; }

namespace pp {
template <> struct ParamParent<game::object::SignBoardParam> { using Type = engine::actor::GameParameterBase; };
extern template class ParamClassInfo<engine::actor::GameParameterBase>;
extern template class TypedParam<bool>;
extern template class TypedParam<sead::SafeString>;
}  // namespace pp

namespace game::object {

namespace __attribute__((visibility("hidden"))) SignBoardParamKeys {
inline constexpr char EventName[] = "EventName";
inline constexpr char IsCuttableSignBoard[] = "IsCuttableSignBoard";
}  // namespace SignBoardParamKeys

namespace __attribute__((visibility("hidden"))) SignBoardParamDefaults {
extern const sead::SafeString EventName;
extern const bool IsCuttableSignBoard;  // retail default: false (@ 0x83f25380)
}  // namespace SignBoardParamDefaults

pp::VisitResult SignBoardParam::vfn_18(pp::ParamVisitor& visitor) {
    if (visitor.field<SignBoardParam>(this, SignBoardParamKeys::EventName, mEventName,
            &SignBoardParam::mEventNameOverride, 0, SignBoardParamDefaults::EventName))
        return pp::VisitResult::Stop;
    if (visitor.field<SignBoardParam>(this, SignBoardParamKeys::IsCuttableSignBoard, mIsCuttableSignBoard,
            &SignBoardParam::mIsCuttableSignBoardOverride, 1, SignBoardParamDefaults::IsCuttableSignBoard))
        return pp::VisitResult::Stop;
    return pp::VisitResult::Continue;
}

}  // namespace game::object
