#include "game/param/component/PosVibrateCheckerRef.h"
#include "pp/ppParamVisitProfile.h"

namespace engine::component { class ComponentParamBase; }

namespace pp {
template <> struct ParamParent<game::component::PosVibrateCheckerRef> { using Type = engine::component::ComponentParamBase; };
extern template class ParamClassInfo<engine::component::ComponentParamBase>;
extern template class TypedParam<float>;
extern template class TypedParam<int>;
}  // namespace pp

namespace game::component {

namespace __attribute__((visibility("hidden"))) PosVibrateCheckerRefKeys {
inline constexpr char BufferSize[] = "BufferSize";
inline constexpr char RecordInterval[] = "RecordInterval";
inline constexpr char Frame[] = "Frame";
inline constexpr char StopCheckXZLength[] = "StopCheckXZLength";
inline constexpr char StopCheckYLength[] = "StopCheckYLength";
}  // namespace PosVibrateCheckerRefKeys

namespace __attribute__((visibility("hidden"))) PosVibrateCheckerRefDefaults {
extern const int BufferSize;  // retail default: 12 (@ 0x83f16b08)
extern const int RecordInterval;  // retail default: 1 (@ 0x83f16b0c)
extern const int Frame;  // retail default: 12 (@ 0x83f16b10)
extern const float StopCheckXZLength;  // retail default: 0.05f (@ 0x83f16b14)
extern const float StopCheckYLength;  // retail default: 0.05f (@ 0x83f16b18)
}  // namespace PosVibrateCheckerRefDefaults

pp::VisitResult PosVibrateCheckerRef::vfn_18(pp::ParamVisitor& visitor) {
    if (PP_PARAM_EXPECT_BASE_STOP(visitBase(visitor) == pp::VisitResult::Stop))
        return pp::VisitResult::Stop;

#define VISIT_FIELD(Owner, Key, Index) \
    if (PP_PARAM_EXPECT_INDEXED_STOP(Index, visitor.field<Owner>(this, PosVibrateCheckerRefKeys::Key, m##Key, &PosVibrateCheckerRef::m##Key##Override, \
                             Index, PosVibrateCheckerRefDefaults::Key))) \
        return pp::VisitResult::Stop

    VISIT_FIELD(PosVibrateCheckerRef, BufferSize, 0);
    VISIT_FIELD(PosVibrateCheckerRef, RecordInterval, 1);
    VISIT_FIELD(PosVibrateCheckerRef, Frame, 2);
    VISIT_FIELD(PosVibrateCheckerRef, StopCheckXZLength, 3);
    VISIT_FIELD(PosVibrateCheckerRef, StopCheckYLength, 4);

#undef VISIT_FIELD
    return pp::VisitResult::Continue;
}

}  // namespace game::component
